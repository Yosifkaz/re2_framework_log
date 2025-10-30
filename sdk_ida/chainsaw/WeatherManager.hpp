#pragma once
#include "..\AppSingletonBase.hpp"
class chainsaw::WeatherInformation__;
class chainsaw::WeatherInformation;
class chainsaw::RainEffectController;
class chainsaw::WindDirectional;
class System::Collections::Generic::List_1_chainsaw::ChapterID_;
class via::threading::SimpleReaderWriterLock;
class chainsaw::CharacterRainShaderParam__;
class System::Action_1_System::Boolean_;
class System::Collections::Generic::Dictionary_2_chainsaw::CharacterVaporState_chainsaw::CharacterVaporParam_;
#pragma pack(push, 1)
class chainsaw::WeatherManager : public AppSingletonBase {
public:
    chainsaw::WeatherInformation* _CurrentInformation; // 0x10
    chainsaw::WeatherInformation__* _RegistedInformation; // 0x18
    chainsaw::WindDirectional* _RefWindDirectional; // 0x20
    via::threading::SimpleReaderWriterLock* _RainLockObject; // 0x28
    chainsaw::CharacterRainShaderParam__* _RainShaderParamList; // 0x30
    System::Collections::Generic::List_1_chainsaw::ChapterID_* _RainEnabledChapterList; // 0x38
    float _CharacterRainDryTime; // 0x40
    float _CurrentGlobalWetRate; // 0x44
    float _CurrentGlobalRainScaleRate; // 0x48
    float _CurrentGlobalPuddleRate; // 0x4c
    float _CurrentGlobalUseRain; // 0x50
    char pad_54[0x4];
    chainsaw::RainEffectController* _RainEffectController; // 0x58
    System::Action_1_System::Boolean_* _UpdateEnableRain; // 0x60
    bool _RequestInvokeUpdateEnableRain; // 0x68
    bool _EnableRain; // 0x69
    char pad_6a[0x6];
    System::Collections::Generic::Dictionary_2_chainsaw::CharacterVaporState_chainsaw::CharacterVaporParam_* _CharacterVaporParamDict; // 0x70
    via::threading::SimpleReaderWriterLock* _CharacterVaporLockObject; // 0x78
}; // Size: 0x80
#pragma pack(pop)
