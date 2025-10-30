#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmOptionMotionHatch;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::ClapperboardSettings;
class chainsaw::GmMotionHatch;
class chainsaw::PlayerBaseContext;
class chainsaw::Context;
class chainsaw::HideCameraNear;
class chainsaw::MotionJackSupplier;
class chainsaw::CheckFlagSettings;
class share::MutexObject;
class chainsaw::GmEventSkipSupporter;
class via::motion::Motion;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::GmMotionHatch : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass81_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmMotionHatch* __4__this; // 0x10
        via::GameObject* body; // 0x18
        chainsaw::PlayerBaseContext* pc; // 0x20
        chainsaw::HideCameraNear* hideCameraNear; // 0x28
        int32_t sleep; // 0x30
    }; // Size: 0x34

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    via::GameObject* _NpcAccessoryRoot; // 0x90
    via::GameObject* _NpcAccessory; // 0x98
    chainsaw::PortrayalSettings* _Port; // 0xa0
    chainsaw::MotionJackSupplier* _Jack; // 0xa8
    chainsaw::PlayerBaseContext* _User; // 0xb0
    uint8_t _CurrRoutine; // 0xb8
    char pad_b9[0x7];
    System::Guid _SeqTimingHandle; // 0xc0
    chainsaw::GmOptionMotionHatch* _Option; // 0xe0
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xe8
    chainsaw::CheckFlagSettings* _CheckFlagSettings; // 0xf0
    chainsaw::GmEventSkipSupporter* _EventSkipSupporter; // 0xf8
    via::motion::Motion* _Motion; // 0x100
    bool _IsSkipStartOpen; // 0x108
    bool _IsRequestOccupy; // 0x109
    char pad_10a[0x6];
    share::MutexObject* _NpcDataLock; // 0x110
    via::Joint* _NpcLookAtTargetJoint; // 0x118
    uint32_t _PlayerContextIDCode; // 0x120
    char pad_124[0x4];
    chainsaw::Context* _RelationGimmickContext; // 0x128
    bool _AwakeTimelineSleepTarget; // 0x130
    char pad_131[0x7];
}; // Size: 0x138
#pragma pack(pop)
