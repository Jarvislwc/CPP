#include <stdlib.h>
#include <stdio.h>
#include <vector>
#include <iostream>
using namespace std;

class FanController
{
private:
    int fanSpeed; // default = 100 
    bool isAutoMode; // true = 風扇會隨著溫度變化 , 反之 不會
public:
    void autoAdjustFanSpeed(float temperature)
    {
        // 定義為 溫度 30 / 40 / 50 /60 
        // 分別的轉速為 25% / 50 % / 75% / 100%]
        fanSpeed = 100;
        
        if (isAutoMode == true)
        {
           if(temperature <= 30)
            {
                fanSpeed = fanSpeed * 0.25;
            }
            else if (temperature > 30 && temperature <= 40) // temp > 30 或 小於 40 要 50%
            {
                fanSpeed = fanSpeed * 0.5;
            }
            else if (temperature > 40 && temperature <= 50) // temp > 40 或小於 50 要 75% 
            {
                fanSpeed = fanSpeed * 0.75; 
            }
            else 
            {
                fanSpeed = 100;
            }
        }
        
        else
        {
            cout << "AutoMode is not enable..." << endl;
        }
        isAutoMode = true;
    }
    void manualSetFanSpeed(int speed)
    {
        if (speed < 0 || speed > 100) // 只能輸入 0 - 100 
        {
            cout << " Invalid fan tach" << endl;
        }
        fanSpeed = speed;    
        isAutoMode = false;
    }
    void enableAutoMode()
    {
        isAutoMode = true;
    }
    int getFanSpeed()
    {
        return fanSpeed;
    }

    bool checkOverheat(float temperature)
    {
        if (temperature >= 85)
        {
            cout << "Temp is over 85, overheat!" <<endl;
            return true;
        }
        return false;
    }
    
};

int main()
{
    FanController FanController;
    cout << "自動模式測試..." << endl;
    FanController.autoAdjustFanSpeed(25);
    cout << "風扇速度: " << FanController.getFanSpeed() << "%" << endl;

    FanController.autoAdjustFanSpeed(35);
    cout << "風扇速度: " << FanController.getFanSpeed() << "%" << endl;

    FanController.autoAdjustFanSpeed(45);
    cout << "風扇速度: " << FanController.getFanSpeed() << "%" << endl;

    // 測試手動模式
    /*
    cout << "手動模式測試..." << endl;
    FanController.manualSetFanSpeed(50);
    cout << "風扇速度: " << FanController.getFanSpeed() << "%" << endl;
    */
    /*
    FanController.autoAdjustFanSpeed(85.0); // 不影響手動模式
    cout << "風扇速度仍是: " << FanController.getFanSpeed() << "%" << endl;

    // 啟用過熱檢查
    cout << "過熱檢查..." << endl;
    if (FanController.checkOverheat(90.0)) {
        cout << "請注意！需要立即降溫！" << endl;
    }
        */
}
