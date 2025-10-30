#pragma once
#include "..\via\Range.hpp"
#include ".\EnemyCommonParamUserData.hpp"
class chainsaw::character::ch1d2z0::ActionParam_DogGrapple;
class chainsaw::EnemyChapterParamUserData;
class chainsaw::character::ch1d2z0::DeadReactionTableElement__;
class chainsaw::character::ch1d2z0::ActionParam_Ch2a1z0Caution;
class chainsaw::character::ch1d2z0::ActionParam_Runaway;
class ObstacleCheckElement__;
class chainsaw::BlowMotionControlUserData;
class ShotgunDamageParam;
class chainsaw::character::ch1d2z0::ActionParam_TentacleGrapple;
class chainsaw::WeaponCategory__;
class Element__;
class chainsaw::character::ch1d2z0::ActionParam_Approach;
class chainsaw::character::ch1d2z0::ConditionParam_ActivateTentacle;
class chainsaw::character::ch1d2z0::ConditionParam_PlayerRunaway;
class chainsaw::character::ch1d2z0::ActionParam_StepLR;
class chainsaw::character::ch1d2z0::ActionParam_Retreat;
class chainsaw::character::ch1d2z0::ActionParam_Attack;
class chainsaw::character::ch1d2z0::ActionParam_TentacleThrust;
class chainsaw::character::ch1d2z0::ActionParam_Ch2a1z0;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0ParamUserData : public chainsaw::EnemyCommonParamUserData {
public:
    chainsaw::EnemyChapterParamUserData* _ChapterHitPointUserData_Tentacle; // 0x1b0
    chainsaw::EnemyChapterParamUserData* _ChapterStoppingUserData_Tentacle; // 0x1b8
    chainsaw::EnemyChapterParamUserData* _ChapterWinceUserData_Tentacle; // 0x1c0
    chainsaw::EnemyCommonParamUserData::ObstacleCheckElement__* _ObstacleCheckElements_Strong; // 0x1c8
    via::Range _DownTime; // 0x1d0
    chainsaw::WeaponCategory__* _LargeBurst_WeaponCategory; // 0x1e8
    chainsaw::character::ch1d2z0::DeadReactionTableElement__* _DeadReactionTable; // 0x1f0
    float _IgnoreRotateAngle; // 0x1f8
    float _GardenMotionSpeed; // 0x1fc
    chainsaw::character::ch1d2z0::RandomTable::Element__* _DirectionTable; // 0x200
    chainsaw::character::ch1d2z0::RandomTable::Element__* _DirectionTable_Garden; // 0x208
    float _DeactivatTentacleTime; // 0x210
    int32_t _HitPoint_Strong; // 0x214
    int32_t _Strong_ActivateTentacleHP; // 0x218
    float _NoStepDistance_Strong; // 0x21c
    chainsaw::EnemyCommonParamUserData::ShotgunDamageParam* _ShotgunParam_Tentacle; // 0x220
    chainsaw::character::ch1d2z0::ConditionParam_ActivateTentacle* _Condition_ActivateTentacle; // 0x228
    chainsaw::character::ch1d2z0::ConditionParam_PlayerRunaway* _Condition_PlayerRunaway; // 0x230
    chainsaw::character::ch1d2z0::ActionParam_StepLR* _StepLR; // 0x238
    chainsaw::character::ch1d2z0::ActionParam_Approach* _Approach; // 0x240
    chainsaw::character::ch1d2z0::ActionParam_Retreat* _Retreat; // 0x248
    chainsaw::character::ch1d2z0::ActionParam_Attack* _DogTackle; // 0x250
    chainsaw::character::ch1d2z0::ActionParam_DogGrapple* _DogHold; // 0x258
    chainsaw::character::ch1d2z0::ActionParam_TentacleThrust* _TentacleThrust; // 0x260
    chainsaw::character::ch1d2z0::ActionParam_TentacleGrapple* _TentacleHold; // 0x268
    chainsaw::character::ch1d2z0::ActionParam_TentacleThrust* _TentacleThrustCombo; // 0x270
    chainsaw::character::ch1d2z0::ActionParam_Runaway* _Runaway; // 0x278
    chainsaw::character::ch1d2z0::ActionParam_Ch2a1z0* _Ch2a1z0; // 0x280
    chainsaw::character::ch1d2z0::ActionParam_Ch2a1z0Caution* _Ch2a1z0Caution; // 0x288
}; // Size: 0x290
#pragma pack(pop)
