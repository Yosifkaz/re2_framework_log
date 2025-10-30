#pragma once
#include "..\via\vec3.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
class via::motion::MotionFsm2;
class chainsaw::GmCatapult;
class chainsaw::HitController;
class chainsaw::ContextID;
class via::GameObject;
class chainsaw::SoundContainerApp;
class chainsaw::MotionJackSupplier;
class chainsaw::SequenceTrackUpdater;
class chainsaw::PortrayalSettings;
class chainsaw::GmOptionCatapult;
class chainsaw::GmOptionSleep;
class Param;
class chainsaw::CatapultStone__;
#pragma pack(push, 1)
class chainsaw::GmCatapult : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass56_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCatapult* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class MotState__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MotState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool ForceThrow; // 0x90
    char pad_91[0x3];
    float ForcePitch; // 0x94
    char pad_98[0x8];
    via::vec3 ForcePoint; // 0xa0
    char pad_bc[0x4];
    chainsaw::MotionJackSupplier* _MotionJack; // 0xc0
    via::GameObject* _ObjReleasePoint; // 0xc8
    chainsaw::SequenceTrackUpdater* _SeqTrack; // 0xd0
    chainsaw::HitController* _HitCtrl; // 0xd8
    chainsaw::SoundContainerApp* _Snd; // 0xe0
    chainsaw::PortrayalSettings* _Portrayal; // 0xe8
    chainsaw::GmOptionCatapult* _OptionCatapult; // 0xf0
    chainsaw::GmOptionSleep* _OptionSleep; // 0xf8
    chainsaw::CheckFlagSettings::Param* _CkBoot; // 0x100
    System::Guid _MotSeqHandle; // 0x108
    char pad_128[0x8];
    via::vec3 _AimPoint; // 0x130
    char pad_14c[0x4];
    chainsaw::CatapultStone__* _Stones_k__BackingField; // 0x150
    int32_t _Routine; // 0x158
    int32_t _Rno0_k__BackingField; // 0x15c
}; // Size: 0x160
#pragma pack(pop)
