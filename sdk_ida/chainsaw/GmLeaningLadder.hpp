#pragma once
#include ".\GmUprightLadder.hpp"
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmLeaningLadder;
class chainsaw::SequenceTrackUpdater;
class System::Action_1_System::Boolean_;
class chainsaw::ContextID;
class via::navigation::FilterSet;
class via::GameObject;
class chainsaw::AIMapEffectorApplier;
class chainsaw::GmOptionLeaningLadder;
class chainsaw::MotionJackSupplierAutoWalk;
class via::motion::Motion;
class via::motion::MotionFsm2;
class via::physics::Colliders;
class via::physics::Collider__;
class chainsaw::Timer;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::GmLeaningLadder : public chainsaw::GmUprightLadder {
public:
    class TryStandupCallback : public chainsaw::AppObjectBase {
    public:
        uint32_t User; // 0x10
        char pad_14[0x4];
        System::Action_1_System::Boolean_* Result; // 0x18
    }; // Size: 0x20

    class TryStandupCallback__ {
    }; // Size: 0x0

    class FallController : public chainsaw::AppObjectBase {
    public:
        float _From; // 0x10
        float _To; // 0x14
        float _Acceleration; // 0x18
        float _InitVelocity; // 0x1c
        float _ElapsedSecond; // 0x20
    }; // Size: 0x24

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass119_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmLeaningLadder* __4__this; // 0x10
        via::GameObject* body; // 0x18
        int32_t sleep; // 0x20
        char pad_24[0x4];
        chainsaw::SequenceTrackUpdater* seq; // 0x28
        System::Guid seq_handle; // 0x30
    }; // Size: 0x50

    class __c__DisplayClass120_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmLeaningLadder* __4__this; // 0x10
        via::GameObject* body; // 0x18
        int32_t sleep; // 0x20
    }; // Size: 0x24

    class __c__DisplayClass121_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmLeaningLadder* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class AddOccupiedCallbackIndex__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AddOccupiedCallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x200
    int32_t _Rno_k__BackingField; // 0x204
    bool _IsStandInit; // 0x208
    bool _IsSetOnTop; // 0x209
    bool _IsFlatTop; // 0x20a
    char pad_20b[0x5];
    via::vec3 _ActivateIconPosOffset; // 0x210
    char pad_22c[0x4];
    via::vec3 _IconPosOffsetTop_NoFlat; // 0x230
    char pad_24c[0x4];
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData_Kick; // 0x250
    via::navigation::FilterSet* _UpFilter; // 0x258
    via::navigation::FilterSet* _DownFilter; // 0x260
    bool _ReqestedUpExtraLink; // 0x268
    bool _RequestedDownExtraLink; // 0x269
    char pad_26a[0x6];
    via::motion::Motion* _Motion; // 0x270
    via::motion::MotionFsm2* _MotFsm; // 0x278
    via::physics::Colliders* _Colliders; // 0x280
    chainsaw::AIMapEffectorApplier* _EffectorApplier; // 0x288
    chainsaw::GmOptionLeaningLadder* _OptionLadder; // 0x290
    via::physics::Collider__* _AtkToEmCols; // 0x298
    via::physics::Collider__* _TerrainCols; // 0x2a0
    chainsaw::GmLeaningLadder::TryStandupCallback__* _TryStandupCallbacks; // 0x2a8
    int32_t _TryStandupCallbacksCnt; // 0x2b0
    char pad_2b4[0x4];
    via::Joint* _RootJoint; // 0x2b8
    via::Joint* _RotJoint; // 0x2c0
    via::GameObject* _StandupIconPosObj; // 0x2c8
    chainsaw::ContextID* _KickUser; // 0x2d0
    bool _RequestedKick; // 0x2d8
    char pad_2d9[0x7];
    chainsaw::ContextID* _StandupUser; // 0x2e0
    chainsaw::ContextID* _LastStandupUser; // 0x2e8
    bool _RequestedStandup; // 0x2f0
    char pad_2f1[0x7];
    chainsaw::Timer* _TakePriorityTimer4StandupUser; // 0x2f8
    chainsaw::ContextID* _ActivateUser; // 0x300
    bool _RequestedActivate; // 0x308
    char pad_309[0x7];
    chainsaw::GmLeaningLadder::FallController* _RotCtrl; // 0x310
    chainsaw::Timer* _StandupCoolTimer; // 0x318
    bool _LastCheckSleep; // 0x320
    bool _LastCheckHide; // 0x321
    bool _IsNotStand; // 0x322
    bool _IsInited; // 0x323
    char pad_324[0xc];
}; // Size: 0x330
#pragma pack(pop)
