#include <string.h>
#include <stdlib.h>
#include <vector>
#include <iostream>

using namespace std;

class TemperatureMonitor{
private:
    vector<float> tempLog;
    size_t capaticy;
    float alertThershold;
public:
    void addTempture(float temp)
    {
        tempLog.push_back(temp);
    }
    float getAverage()
    {
        if (tempLog.empty())
        {
            return 0;
        }
        
        float sum = 0;
        for(float temp:tempLog) sum += temp;
        return sum / tempLog.size();
    }
    void printALLTemperatures()
    {
        for (float temp:tempLog) cout << temp << " ";
            cout << endl; 
    }
    float findMinTemperature()
    {
        if (tempLog.empty()) return -1;
        float min = tempLog[0];
        for (float temp:tempLog) 
        {
            if (temp < min)
            {
                min = temp; 
            }   
        }    
        return min;    
    }    
};

int main(){
    TemperatureMonitor TemperatureMonitor;
    TemperatureMonitor.addTempture(35.0f);
    TemperatureMonitor.addTempture(37.5f);
    TemperatureMonitor.addTempture(42.0f);

    std::cout << "平均值: " << TemperatureMonitor.getAverage() << endl;
    std::cout << "全部溫度: ";
    TemperatureMonitor.printALLTemperatures();
    std::cout << "最小溫度: " << TemperatureMonitor.findMinTemperature() << endl;

    return 0;

}
