#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\via\Range.hpp"
#include ".\EnemyHeadUpdater.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Accessor_Ch1f5z1BtUserVariables;
class System::Collections::Generic::Dictionary_2_System::ValueTuple_3_System::Int32_System::Int32_System::Int32__4547430038162540261;
class chainsaw::EnemyVoiceController;
class System::Collections::Generic::List_1_chainsaw::Ch1f5z1SlaughterhouseBeam_;
class chainsaw::Ch1f5z1SlaughterhouseBeam;
class chainsaw::Timer;
class System::Object;
#pragma pack(push, 1)
class chainsaw::Ch1f5z1HeadUpdater : public chainsaw::EnemyHeadUpdater {
public:
    class NewBeamWork : public via::clr::ManagedObject {
    public:
        int32_t _Height_k__BackingField; // 0x10
        int32_t _Depth_k__BackingField; // 0x14
        int32_t _Witdh_k__BackingField; // 0x18
        char pad_1c[0x4];
        chainsaw::Ch1f5z1SlaughterhouseBeam* _Beam_k__BackingField; // 0x20
        char pad_28[0x8];
        via::vec3 _HangPos_k__BackingField; // 0x30
    }; // Size: 0x4c

    class NewBeamWork__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class ThinkMoveMode__ {
    }; // Size: 0x0

    class StageBreak__ {
    }; // Size: 0x0

    class MoveTarget__ {
    }; // Size: 0x0

    class RankParamHash__ {
    }; // Size: 0x0

    class StageBreak : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MoveTarget : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ThinkMoveMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RankParamHash : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::Dictionary_2_System::ValueTuple_3_System::Int32_System::Int32_System::Int32__4547430038162540261* NewBeamList; // 0x420
    int32_t _CurrentStageBreak_k__BackingField; // 0x428
    int32_t _CurrentMoveTarget_k__BackingField; // 0x42c
    chainsaw::Accessor_Ch1f5z1BtUserVariables* _BehaviorTreeVariablesHub_k__BackingField; // 0x430
    char pad_438[0x8];
    System::Nullable_1_via::vec3_ _FloorCenter_k__BackingField; // 0x440
    char pad_47c[0x4];
    bool _IsPlayer1F_k__BackingField; // 0x480
    bool _IsPlayerInFire_k__BackingField; // 0x481
    bool _IsDeadAfter_k__BackingField; // 0x482
    bool _IsActionDamagePl_k__BackingField; // 0x483
    bool _IsNearAttackMiddlePos_k__BackingField; // 0x484
    char pad_485[0x3];
    chainsaw::Timer* _NearAttackMiddlePosTimer_k__BackingField; // 0x488
    int32_t _ThinkMode_k__BackingField; // 0x490
    char pad_494[0x4];
    chainsaw::Timer* _ThinkModeTimer_k__BackingField; // 0x498
    chainsaw::Timer* _ThinkModeForceFarTimer_k__BackingField; // 0x4a0
    bool _NotUseThinkModeTimer_k__BackingField; // 0x4a8
    char pad_4a9[0x7];
    chainsaw::Timer* _RushAttackTimer_k__BackingField; // 0x4b0
    chainsaw::Timer* _RushAttackLRMoveTimer_k__BackingField; // 0x4b8
    chainsaw::Timer* _BombAttackTimer_k__BackingField; // 0x4c0
    chainsaw::Timer* _StickDamageAfterMutekiTime_k__BackingField; // 0x4c8
    bool _IsStickDamageW_k__BackingField; // 0x4d0
    char pad_4d1[0x7];
    chainsaw::Ch1f5z1HeadUpdater::NewBeamWork* _NowHangNewBeam_k__BackingField; // 0x4d8
    chainsaw::Ch1f5z1HeadUpdater::NewBeamWork* _NextNewBeam_k__BackingField; // 0x4e0
    chainsaw::Ch1f5z1HeadUpdater::NewBeamWork* _TargetNewBeam_k__BackingField; // 0x4e8
    int32_t _CountMoveToBarrelSupply_k__BackingField; // 0x4f0
    bool _IsRepeatAction_k__BackingField; // 0x4f4
    char pad_4f5[0x3];
    chainsaw::Ch1f5z1HeadUpdater::NewBeamWork* _ZigNextBeam_k__BackingField; // 0x4f8
    bool _ZigBeamSetFlag_k__BackingField; // 0x500
    bool _ZigBeamUpdateRequest_k__BackingField; // 0x501
    char pad_502[0x6];
    chainsaw::Ch1f5z1HeadUpdater::NewBeamWork* _RushNextBeam_k__BackingField; // 0x508
    bool _rushBeamUpdateRequest_k__BackingField; // 0x510
    char pad_511[0xf];
    via::vec3 _GroundAttackTargetPos_k__BackingField; // 0x520
    char pad_53c[0x4];
    via::vec3 _DamageDownTargetPos_k__BackingField; // 0x540
    bool _IsTargetBarrelSupplyPoint_k__BackingField; // 0x55c
    char pad_55d[0x3];
    int32_t _NextNewBeamDir_k__BackingField; // 0x560
    bool _IsSetAttackStanceTargetObjectPosition_k__BackingField; // 0x564
    char pad_565[0xb];
    via::vec3 _AttackStanceTargetObjectPosition_k__BackingField; // 0x570
    char pad_58c[0x4];
    via::Range CameraOutsideRange; // 0x590
}; // Size: 0x5a8
#pragma pack(pop)
