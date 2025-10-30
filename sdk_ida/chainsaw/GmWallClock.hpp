#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmWallClock;
class System::String;
class chainsaw::CharacterContext;
class chainsaw::ContextID;
class chainsaw::GmWallClockTime__;
class chainsaw::MaterialParamAnimatior;
class via::GameObject;
class chainsaw::GmWallClockTime;
class chainsaw::MotionJackSupplier;
class chainsaw::PortrayalSettings;
class chainsaw::ClapperboardSettings;
class Param;
class via::Joint;
class KeyCheck;
class via::motion::Motion;
class via::motion::TreeLayer;
#pragma pack(push, 1)
class chainsaw::GmWallClock : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass109_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmWallClock* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::CharacterContext* context; // 0x30
    }; // Size: 0x38

    class RoutineType__ {
    }; // Size: 0x0

    class MinuteRoutine__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MinuteRoutine : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* _MapName; // 0x90
    int32_t NowHour; // 0x98
    int32_t NowMinute; // 0x9c
    int32_t _Routine; // 0xa0
    int32_t _Rno; // 0xa4
    int32_t _SubRoutine; // 0xa8
    int32_t _SubRno; // 0xac
    chainsaw::MaterialParamAnimatior* _MatParam; // 0xb0
    chainsaw::MotionJackSupplier* _Jack; // 0xb8
    chainsaw::PortrayalSettings* _Port; // 0xc0
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xc8
    chainsaw::CheckFlagSettings::Param* _Flag; // 0xd0
    chainsaw::CharacterContext* _User; // 0xd8
    via::GameObject* _UserBody; // 0xe0
    via::Joint* _ShortJoint; // 0xe8
    via::Joint* _LongJoint; // 0xf0
    chainsaw::GmWallClockTime* _FirstTime; // 0xf8
    chainsaw::GmWallClockTime__* _CandidateTimes; // 0x100
    float _SpeedRate; // 0x108
    float _SpeedInitRate; // 0x10c
    float _AccelRate; // 0x110
    float _MaxSpeedRate; // 0x114
    float _LongSpeedInit; // 0x118
    float _ShortRoll; // 0x11c
    float _LongRoll; // 0x120
    float _AutoCorrectTime; // 0x124
    float _AutoCorrectTimeCounter; // 0x128
    char pad_12c[0x4];
    chainsaw::GimmickInputManager::KeyCheck* _KeyCheck; // 0x130
    int32_t _ConvFrame; // 0x138
    int32_t _ConvFrameCounter; // 0x13c
    bool adjustPlus; // 0x140
    char pad_141[0x3];
    float _ReadyWaitTime; // 0x144
    float _ReadyWaitTimer; // 0x148
    char pad_14c[0x4];
    via::motion::Motion* _Mot; // 0x150
    via::motion::TreeLayer* _Layer; // 0x158
    float _SafetyTime; // 0x160
    float _SafetyTimeCounter; // 0x164
}; // Size: 0x168
#pragma pack(pop)
