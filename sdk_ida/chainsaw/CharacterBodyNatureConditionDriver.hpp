#pragma once
#include ".\CharacterBodyDriver.hpp"
class chainsaw::CharacterRainShaderParam;
class System::Action_2_chainsaw::WeatherInformation::Temperature_Level_chainsaw::WeatherInformation::Temperatur17075903094708338910;
class System::Action_2_chainsaw::WeatherInformation::RainfallType_chainsaw::WeatherInformation::RainfallType_;
class chainsaw::PartsCollector;
class chainsaw::WaterObstacleController;
class chainsaw::CharacterWeatherInfoHolder;
#pragma pack(push, 1)
class chainsaw::CharacterBodyNatureConditionDriver : public chainsaw::CharacterBodyDriver {
public:
    System::Action_2_chainsaw::WeatherInformation::RainfallType_chainsaw::WeatherInformation::RainfallType_* OnChange; // 0x38
    System::Action_2_chainsaw::WeatherInformation::Temperature_Level_chainsaw::WeatherInformation::Temperatur17075903094708338910* OnChangeTemperatureLevel; // 0x40
    int32_t _AppliedRain; // 0x48
    int32_t _OriginalAppliedRain; // 0x4c
    int32_t _AppliedTemperatureLevel; // 0x50
    char pad_54[0x4];
    chainsaw::PartsCollector* _PartsCollectorRef; // 0x58
    chainsaw::CharacterRainShaderParam* _CurrentParam; // 0x60
    chainsaw::CharacterRainShaderParam* _StartParam; // 0x68
    chainsaw::CharacterRainShaderParam* _TargetParam; // 0x70
    chainsaw::WaterObstacleController* _WaterObstacleControllerRef; // 0x78
    chainsaw::CharacterWeatherInfoHolder* _CharacterWeatherInfoHolder; // 0x80
    float _BlendTime; // 0x88
    float _BlendCounter; // 0x8c
    bool _IsBlending; // 0x90
    bool _IsRequestedWet; // 0x91
    char pad_92[0x2];
    float _RequestedWetTimeCounter; // 0x94
    bool _IsEnabled; // 0x98
    char pad_99[0x3];
    float _CurrentWaterDepth; // 0x9c
    bool _StandingInsideWater; // 0xa0
    bool _DisableEmitRainEffect; // 0xa1
    bool _DisableApplyShaderParameter; // 0xa2
    bool _FirstUpdate; // 0xa3
    char pad_a4[0x4];
}; // Size: 0xa8
#pragma pack(pop)
