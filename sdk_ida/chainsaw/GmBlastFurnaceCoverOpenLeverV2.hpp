#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmBlastFurnaceCoverLamp;
class via::motion::MotionFsm2;
class chainsaw::GmBlastFurnaceCover;
class chainsaw::GmBlastFurnaceCoverOpenLeverV2;
class chainsaw::ContextID;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::MotionJackSupplier;
class chainsaw::InteractTriggerKey;
class via::render::Mesh;
class System::Collections::Generic::List_1_System::Single_;
class chainsaw::SoundContainerApp;
class chainsaw::ClapperboardSettings;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::GmBlastFurnaceCoverOpenLeverV2 : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass86_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmBlastFurnaceCoverOpenLeverV2* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class CallBackIndex__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CallBackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _HoldDownSec; // 0x90
    float _WaitIntervalTime; // 0x94
    bool _UseAutoWalk; // 0x98
    char pad_99[0x7];
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0xa0
    float _OffsetDist; // 0xa8
    char pad_ac[0x4];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xb0
    via::motion::MotionFsm2* _MotFsm; // 0xb8
    chainsaw::PortrayalSettings* _Portrayal; // 0xc0
    chainsaw::ContextID* _User; // 0xc8
    chainsaw::InteractTriggerKey* _ExecuteKey; // 0xd0
    chainsaw::InteractTriggerKey* _ReleaseKey; // 0xd8
    int32_t _Routine; // 0xe0
    bool _IsNear; // 0xe4
    char pad_e5[0x3];
    chainsaw::GmBlastFurnaceCover* _GmBlastfurnaceCover; // 0xe8
    chainsaw::GmBlastFurnaceCoverLamp* _GmBlastFurnaceCoverLamp; // 0xf0
    via::render::Mesh* _Mesh; // 0xf8
    chainsaw::SoundContainerApp* _Snd; // 0x100
    float _ExecuteCounter; // 0x108
    int32_t _LampIndex; // 0x10c
    bool _IsNpcHit; // 0x110
    char pad_111[0x7];
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x118
    float _WaitIntervalTimer; // 0x120
    int32_t _Rno0; // 0x124
    bool _IsBattleOnly; // 0x128
    char pad_129[0x3];
    float _Intensity; // 0x12c
    System::Collections::Generic::List_1_System::Single_* _ExecuteTimeList; // 0x130
    bool _IsCancel; // 0x138
    char pad_139[0x7];
    chainsaw::SequenceTrackUpdater* _SequenceTrack; // 0x140
    System::Guid _SeqHandle; // 0x148
}; // Size: 0x168
#pragma pack(pop)
