#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Range.hpp"
#include ".\EnemyHeadUpdater.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Accessor_Ch1f4z1BtUserVariables;
class chainsaw::AsyncCastRay;
class chainsaw::EnemyVoiceController;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::Ch1f4z1HeadUpdater : public chainsaw::EnemyHeadUpdater {
public:
    class RankParamHash__ {
    }; // Size: 0x0

    class SkipID : public via::clr::ManagedObject {
    }; // Size: 0x10

    class RankParamHash : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Accessor_Ch1f4z1BtUserVariables* _BehaviorTreeVariablesHub_k__BackingField; // 0x420
    chainsaw::EnemyVoiceController* _VoiceController_k__BackingField; // 0x428
    bool _IsHitAttack2F_k__BackingField; // 0x430
    bool _IsHitAttackAllArea_k__BackingField; // 0x431
    bool _IsPlayer1F_k__BackingField; // 0x432
    bool _IsPlayerInFire_k__BackingField; // 0x433
    bool _IsActionDamagePl_k__BackingField; // 0x434
    char pad_435[0x3];
    int32_t _WeakDownDamage_k__BackingField; // 0x438
    char pad_43c[0x4];
    chainsaw::Timer* _LudderAttackTime_k__BackingField; // 0x440
    float _TimeOver1FTime_k__BackingField; // 0x448
    bool _IsReadyTimeOver1FAttack_k__BackingField; // 0x44c
    bool _TimingOk_k__BackingField; // 0x44d
    char pad_44e[0x2];
    float _Catch1FCoolTime_k__BackingField; // 0x450
    bool _IsReadyAttackCatch1F_k__BackingField; // 0x454
    char pad_455[0x3];
    float _TimeOver2FTime_k__BackingField; // 0x458
    float _TimeOver2FThreeTime_k__BackingField; // 0x45c
    bool _IsReadyTimeOver2FAttack_k__BackingField; // 0x460
    bool _IsReadyTimeOver2FAttackThree_k__BackingField; // 0x461
    char pad_462[0x2];
    float _LookMendezVoiceTime_k__BackingField; // 0x464
    int32_t _DownKnifeCount_k__BackingField; // 0x468
    char pad_46c[0x4];
    via::vec3 _OldBodyPosition_k__BackingField; // 0x470
    char pad_48c[0x4];
    bool _IsAsyncRayHit_k__BackingField; // 0x490
    char pad_491[0x3];
    via::Range CameraInsideRange; // 0x494
    char pad_4ac[0x8];
}; // Size: 0x4b4
#pragma pack(pop)
