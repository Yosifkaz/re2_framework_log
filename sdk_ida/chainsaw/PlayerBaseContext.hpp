#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include ".\CharacterContext.hpp"
class chainsaw::CharacterDamageInfo;
class chainsaw::PartnerNpcBackup;
class via::GameObject;
class System::Action_1_System::Boolean_;
class chainsaw::WeaponID__;
class System::Action_2_chainsaw::EquipType_chainsaw::ShortcutDirection_;
#pragma pack(push, 1)
class chainsaw::PlayerBaseContext : public chainsaw::CharacterContext {
public:
    uint32_t _RestrictionAction; // 0x260
    uint32_t _RestrictionActionOld_k__BackingField; // 0x264
    uint32_t _RequestRestriction_k__BackingField; // 0x268
    int32_t _RequestActingZoneType_k__BackingField; // 0x26c
    uint64_t _State_k__BackingField; // 0x270
    uint64_t _StateOld_k__BackingField; // 0x278
    via::vec3 _BodyCenterPosition_k__BackingField; // 0x280
    char pad_29c[0x4];
    chainsaw::CharacterDamageInfo* _DeadDamageInfo_k__BackingField; // 0x2a0
    chainsaw::CharacterDamageInfo* _LastNearmissInfo_k__BackingField; // 0x2a8
    bool _IsAutoRecovery_k__BackingField; // 0x2b0
    char pad_2b1[0x7];
    uint64_t _CurrentUniqueActingType_k__BackingField; // 0x2b8
    uint64_t _LastUniqueActingType_k__BackingField; // 0x2c0
    bool IsEnableReloadChangeMotion; // 0x2c8
    bool _IsPullTrigger_k__BackingField; // 0x2c9
    bool _IsInvincible_k__BackingField; // 0x2ca
    bool _IsGround_k__BackingField; // 0x2cb
    bool _IsInsideSuspensionBridge_k__BackingField; // 0x2cc
    bool _IsGunWallHit_k__BackingField; // 0x2cd
    bool _IsLiftActing_k__BackingField; // 0x2ce
    bool _IsHoldSkip_k__BackingField; // 0x2cf
    bool _IsBigParry_k__BackingField; // 0x2d0
    char pad_2d1[0x3];
    int32_t _ActingZoneType_k__BackingField; // 0x2d4
    char pad_2d8[0x8];
    via::vec3 _DoorDirection_k__BackingField; // 0x2e0
    char pad_2fc[0x4];
    int32_t _DoorSide_k__BackingField; // 0x300
    bool _IsOpenDoubleDoor_k__BackingField; // 0x304
    char pad_305[0x3];
    int32_t _EquipWeaponTypeBackup_k__BackingField; // 0x308
    char pad_30c[0x4];
    chainsaw::WeaponID__* _MountWeaponIDs_k__BackingField; // 0x310
    bool _RequestCrouch_k__BackingField; // 0x318
    bool _RequestUpdateCrouch_k__BackingField; // 0x319
    bool _RequestDash_k__BackingField; // 0x31a
    bool _RequestRun_k__BackingField; // 0x31b
    bool _RequestWalkState_k__BackingField; // 0x31c
    bool _RequestPumpAction_k__BackingField; // 0x31d
    char pad_31e[0x2];
    uint32_t _DamageType_k__BackingField; // 0x320
    uint32_t _DeadType_k__BackingField; // 0x324
    uint32_t _CostumePresetIDBackup_k__BackingField; // 0x328
    uint32_t _ScenarioCostumePresetID_k__BackingField; // 0x32c
    chainsaw::PartnerNpcBackup* _PartnerNpcBackup_k__BackingField; // 0x330
    uint32_t _CliffJumpOrder_k__BackingField; // 0x338
    char pad_33c[0x4];
    via::GameObject* _AttackSignOwner_k__BackingField; // 0x340
    float _HateRate_k__BackingField; // 0x348
    float _RunAccelRate_k__BackingField; // 0x34c
    bool _IsResetHitPoint_k__BackingField; // 0x350
    char pad_351[0x3];
    int32_t _GimmickCamera_k__BackingField; // 0x354
    via::GameObject* _AimTargetEnemy_k__BackingField; // 0x358
    uint64_t _ActingType_k__BackingField; // 0x360
    uint64_t _CancellableActingType_k__BackingField; // 0x368
    uint32_t _ActingRequestFrame_k__BackingField; // 0x370
    char pad_374[0x4];
    uint64_t _ActingOnceType_k__BackingField; // 0x378
    via::vec3 _ActingZoneCenter_k__BackingField; // 0x380
    int32_t _SituationType_k__BackingField; // 0x39c
    int32_t LightType; // 0x3a0
    char pad_3a4[0xc];
    via::vec3 _LightPos_k__BackingField; // 0x3b0
    char pad_3cc[0x4];
    bool _IsLightSwitchingOn_k__BackingField; // 0x3d0
    bool _IsLightSwitchingOff_k__BackingField; // 0x3d1
    char pad_3d2[0x2];
    int32_t _GoGameOverCausedCharacter_k__BackingField; // 0x3d4
    int32_t _TalkActingType_k__BackingField; // 0x3d8
    int32_t _RequestTalkActingType_k__BackingField; // 0x3dc
    float _PassThroughTargetDirection_k__BackingField; // 0x3e0
    bool _IsRunPassThrough_k__BackingField; // 0x3e4
    bool _IsFrontPassThrough_k__BackingField; // 0x3e5
    char pad_3e6[0x2];
    int32_t _ThreeBurstCounter_k__BackingField; // 0x3e8
    bool _IsTakeOutKnifeBeforeHold_k__BackingField; // 0x3ec
    char pad_3ed[0x3];
    int32_t _GutsValue_k__BackingField; // 0x3f0
    System::Nullable_1_System::Boolean_ _IsSlowHoldEnd_k__BackingField; // 0x3f4
    char pad_406[0x2];
    System::Action_1_System::Boolean_* OnChangeBodyDisp; // 0x408
    System::Action_1_System::Boolean_* OnChangeBattleMode; // 0x410
    System::Action_1_System::Boolean_* OnChangeCrouch; // 0x418
    System::Action_1_System::Boolean_* OnChangeSafeRoom; // 0x420
    char pad_428[0x8];
}; // Size: 0x430
#pragma pack(pop)
