#include <stdio.h>
#include <stdlib.h>
#include <iostream>
#include <string.h>
#include <vector>

typedef enum 
{
    HEALTH_OK = 1,
    HEALTH_WARN,
    HEALTH_FAIL   
} HealthStatus;

typedef enum
{
    PWM_FAN= 1,
    DC_FAN
} FanType;


// fan interface 
typedef struct _Faninterface
{
    std::string FirmwareID;
    HealthStatus Health_Status;
    int currentRPM;
    FanType Fan_type;
    int ZoneID;
    bool isRedundantFan;
}FanInterface;

typedef struct _FanZoneConfiguration
{
    int ZoneID;
    int TotalFans;
    bool RedundancyEnabled; 
    // std::vector<std::string> FanIDs;
    // std::vector<int> RPMs;
    int MaxRPM;
    int MinRPM;
    int AvgRPM;
}FanZoneConfiguration;

typedef enum{
    COLLING_MODE,
    NIOSE_REDUCTION_MODE
}ControlMode;

typedef struct PlatformConfiguration_
{
    std::string Type;
    int MaxFanSupported;
    bool SpecialPlatformBehavior;
    ControlMode platdformmode;

}PlatformConfiguration_t;

typedef struct _FanContorlBehavior
{
    int TargetRPM;
    int RampUpStep;
    int RampDownStep;
    int Timeout;
    int ActiceFanCount;
}FanContorlBehavior;
