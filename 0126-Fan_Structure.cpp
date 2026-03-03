#include <stdio.h>
#include <stdlib.h>
#include <iostream>
#include <string.h>
#include <vector>
#include "./0126-Fan_Structure.hpp"

std::vector<FanInterface> m_FanData{};
std::vector<FanZoneConfiguration> m_FanZoneConfigurations{};
PlatformConfiguration_t m_PlatformConfig;
FanContorlBehavior FanControlBehavior;

void Pushdata(const FanInterface &fan)
{
    m_FanData.push_back(fan);
    //fan.currentRPM = 1500;
}
// 計算成員內所以成員平均RPM
void CalculateAverageRPM()
{
    // 先把所有的RPM 加起來 除以 m_FanData.size() 再
    int sum = 0;
    std::cout << " Check if empty:" << std::endl;
    if(m_FanData.empty())
    {
        std::cout << "Invalid Fan data" << std::endl;
        return;
    }
    else
    {
        for (const auto& Fan : m_FanData) 
        {
            sum+= Fan.currentRPM; // 提取 RPM 後添加到向量
        }
        float AverageRPM = static_cast<float>(sum) /m_FanData.size();
        std::cout << "Average:" << AverageRPM << std::endl;
    }
}

std::string GetFanHealth(HealthStatus Health_Status)
{
    switch (Health_Status)
    {
    case HEALTH_OK:
        return "HEALTH_OK";
    case HEALTH_WARN:
        return "HEALTH_WARN";
    case HEALTH_FAIL:
        return "HEALTH_FAIL";
    default:
        return "UNKNOWN";
    }
}
void CheckFanHealth()
{
    std::cout << "Check fan health status" << std::endl;
    for(auto& fan : m_FanData)
    {
        if(fan.Health_Status != HEALTH_OK)
        {
            std::cout << "Health failed" << std::endl;
            std::cout << "Set health to ok" << std::endl;
            fan.Health_Status = HEALTH_OK;
            std::cout << "Check Health of "<< fan.FirmwareID << ": " << GetFanHealth(fan.Health_Status) << std::endl;
        }
        else 
        {
            std::cout << fan.FirmwareID << ": is Health "<< std::endl;
        }
    }
}
// Check all fan's 的健康狀態 然後如果全部都為FAIL的話 強制打開 Fan1 的健康模式跟 Redundancyenabled 並且將其RPM提升至3000轉 
void FanRedundancy()
{
    std::cout << " Start to check redundancy "<< std::endl;
    for(auto& cfg : m_FanZoneConfigurations)
    { 
        if (cfg.RedundancyEnabled != true)
        {
            int i = 0;
            cfg.RedundancyEnabled = true;
            std::cout << "Redundancy: " << (cfg.RedundancyEnabled ? "Enabled" : "Disable" )<< std::endl;            
        }
        else
        {
            std::cout << "Non-Redundancy"<< std::endl;            
        }
        
    }
}
int main()
{
    //實現風扇健康狀態檢查函數：檢查風扇是否滿足最低 RPM 要求，如果不滿足，將健康狀態設為 HEALTH_WARN 或 HEALTH_FAIL。
    FanInterface Fan1 = {"Fan_1", HEALTH_OK, 1200, PWM_FAN, 0, false};
    FanInterface Fan2 = {"Fan_2", HEALTH_FAIL, 1500, PWM_FAN, 0, false};
    FanInterface Fan3 = {"Fan_3", HEALTH_FAIL, 700, PWM_FAN, 0, false};
    // 先把三個fan 都寫在同一個 zone 
    // total fan 都是4 顆 , redundancyEnable default = false
    // Max = 3000 Min = 1000 Avg = 2000
    FanZoneConfiguration F1 = {0,4,false,3000,1000,2000};
    FanZoneConfiguration F2 = {0,4,false,3000,1000,2000};
    FanZoneConfiguration F3 = {0,4,false,3000,1000,2000};
    Pushdata(Fan1); // 推進data 
    Pushdata(Fan2);
    Pushdata(Fan3);
    m_FanZoneConfigurations.push_back(F1);
    m_FanZoneConfigurations.push_back(F2);
    m_FanZoneConfigurations.push_back(F3);
    // CheckFanHealth();
    // CalculateAverageRPM();
    FanRedundancy();
    return 0;

}