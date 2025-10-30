#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
#include ".\EnemyHeadUpdater.hpp"
class chainsaw::CharacterContext;
class chainsaw::Ch8g3z0ParamUserData;
class System::Collections::Generic::List_1_chainsaw::ContextID_;
class Ch8g3z0MoveSettingsParam;
#pragma pack(push, 1)
class chainsaw::Ch8g3z0HeadUpdater : public chainsaw::EnemyHeadUpdater {
public:
    class ChangeActionTargetOption : public chainsaw::AppObjectBase {
    public:
        bool UseIgnoreList; // 0x10
        bool EnablePlayerTarget; // 0x11
        bool EnableOldTarget; // 0x12
    }; // Size: 0x13

    bool _CounterAttack; // 0x420
    char pad_421[0x3];
    int32_t _CurrentThinkMode_k__BackingField; // 0x424
    float _OldAttentionvalue; // 0x428
    float _NoAttackTimer_k__BackingField; // 0x42c
    bool _IsNeedRun_k__BackingField; // 0x430
    bool _IsBurned_k__BackingField; // 0x431
    bool _IsCry_k__BackingField; // 0x432
    bool _IsLying_k__BackingField; // 0x433
    bool _PressEnable_k__BackingField; // 0x434
    char pad_435[0x3];
    int32_t __LastDamageDirectionFB_k__BackingField; // 0x438
    int32_t __LastDamageDirectionLR_k__BackingField; // 0x43c
    bool QuickDeadRequest; // 0x440
    char pad_441[0x7];
    chainsaw::Ch8g3z0ParamUserData* _UserData; // 0x448
    float _SelectTargetTimer; // 0x450
    float _EnemyHostileTimer; // 0x454
    int32_t _SpType; // 0x458
    float _LifeLimitTime; // 0x45c
    float _BurnEffectLifeTime; // 0x460
    float _DamageCounter; // 0x464
    System::Collections::Generic::List_1_chainsaw::ContextID_* _IgnoreIDs; // 0x468
    chainsaw::CharacterContext* _PlayerContext; // 0x470
    System::Guid _MoveStartFlag; // 0x478
    char pad_498[0x8];
    via::Quaternion _SpawnRot; // 0x4a0
    float _LoiteringTargetUpdateInterval; // 0x4c0
    float _BattleCoolTimer; // 0x4c4
    bool _IsLatestZeroDamage; // 0x4c8
    bool _RunRequest; // 0x4c9
    bool _BurnPanickRequest; // 0x4ca
    bool _BurnWaiting; // 0x4cb
    int32_t _EnableTerrainCountDown; // 0x4cc
}; // Size: 0x4d0
#pragma pack(pop)
