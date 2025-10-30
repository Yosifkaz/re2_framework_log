#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::TimerGuiParamSettings : public chainsaw::AppObjectBase {
public:
    class TimerParam_Difficulty : public chainsaw::AppObjectBase {
    public:
        float MaxSecond; // 0x10
        float BlinkStartTime; // 0x14
        int32_t RespawnMode; // 0x18
        float RespawnTimer; // 0x1c
    }; // Size: 0x20

    class RespawnTimerMode__ {
    }; // Size: 0x0

    class RespawnTimerMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _UseDefficulty; // 0x10
    char pad_11[0x7];
    System::String* _DisplayName; // 0x18
    float _MaxSecond; // 0x20
    float _BlinkStartTime; // 0x24
    int32_t _RespawnTimerMode; // 0x28
    float _RespawnTimer; // 0x2c
    chainsaw::TimerGuiParamSettings::TimerParam_Difficulty* _TimerParam_Defficulty10; // 0x30
    chainsaw::TimerGuiParamSettings::TimerParam_Difficulty* _TimerParam_Defficulty20; // 0x38
    chainsaw::TimerGuiParamSettings::TimerParam_Difficulty* _TimerParam_Defficulty30; // 0x40
    chainsaw::TimerGuiParamSettings::TimerParam_Difficulty* _TimerParam_Defficulty40; // 0x48
    System::Guid _OpenFlag; // 0x50
    System::Guid _ForceOverFlag; // 0x70
    float _WhiteOutStartTime; // 0x90
    char pad_94[0x4];
    System::Guid _WhiteOutCallbackFlag; // 0x98
}; // Size: 0xb8
#pragma pack(pop)
