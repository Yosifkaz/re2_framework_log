#pragma once
#include ".\GmUprightLadder.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
class chainsaw::SequenceTrackUpdater;
class chainsaw::GmFoldableLadder;
class via::GameObject;
class via::navigation::FilterSet;
class via::navigation::AIMapEffector;
class chainsaw::ContextID;
class chainsaw::MotionJackSupplierAutoWalk;
class via::motion::MotionFsm2;
class via::physics::Colliders;
class chainsaw::AIMapEffectorApplier;
class chainsaw::AIMapEffectorForStrategyPoint__;
class via::navigation::AIMapEffector__;
#pragma pack(push, 1)
class chainsaw::GmFoldableLadder : public chainsaw::GmUprightLadder {
public:
    class __c__DisplayClass47_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmFoldableLadder* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::SequenceTrackUpdater* seq; // 0x30
        System::Guid seq_handle_Kick; // 0x38
        char pad_58[0x10];
    }; // Size: 0x68

    class RoutineType__ {
    }; // Size: 0x0

    class AddOccupiedCallbackIndex__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AddOccupiedCallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData_Unload_Cha0; // 0x200
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData_Unload_Cha1; // 0x208
    int32_t _Routine; // 0x210
    int32_t _Rno; // 0x214
    via::navigation::AIMapEffector* _NaviCutEffector; // 0x218
    via::motion::MotionFsm2* _MotFsm; // 0x220
    via::physics::Colliders* _Colliders; // 0x228
    chainsaw::AIMapEffectorApplier* _EffApplier; // 0x230
    via::GameObject* _ViewObj; // 0x238
    chainsaw::ContextID* _ActivateUser; // 0x240
    bool _RequestedActivate; // 0x248
    bool _LastCheckHide; // 0x249
    char pad_24a[0x6];
    via::navigation::AIMapEffector__* _UpLinkEffectors; // 0x250
    via::navigation::AIMapEffector__* _DownLinkEffectors; // 0x258
    chainsaw::AIMapEffectorForStrategyPoint__* _UpLinkEffectorsForStrategyPoint; // 0x260
    chainsaw::AIMapEffectorForStrategyPoint__* _DownLinkEffectorsForStrategyPoint; // 0x268
    via::navigation::FilterSet* _UpFilter; // 0x270
    via::navigation::FilterSet* _DownFilter; // 0x278
    bool _RequestedUpExtraLink; // 0x280
    bool _RequestedDownExtraLink; // 0x281
    char pad_282[0x6];
}; // Size: 0x288
#pragma pack(pop)
