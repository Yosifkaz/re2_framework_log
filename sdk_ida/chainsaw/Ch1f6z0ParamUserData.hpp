#pragma once
#include "..\via\vec3.hpp"
#include ".\EnemyCommonParamUserData.hpp"
class chainsaw::character::ch1f6z0::DamageSwitchTimerParam;
class chainsaw::character::ch1f6z0::AvoidPillarMoveParam;
class chainsaw::NameHash;
class chainsaw::character::ch1f6z0::DamageParam_wp5405;
class chainsaw::character::ch1f6z0::ConditionParam_HitPoint;
class chainsaw::character::ch1f6z0::ActionParam_AttackWaterY_Scatter;
class via::AnimationCurve;
class chainsaw::character::ch1f6z0::ActionParam_FollowRoute;
class chainsaw::character::ch1f6z0::ActionParam_Down;
class chainsaw::character::ch1f6z0::ActionParam_AttackPlunge;
class chainsaw::character::ch1f6z0::ActionParam_AttackBite;
class chainsaw::character::ch1f6z0::ActionParam_AttackWaterX;
class chainsaw::character::ch1f6z0::ActionParam_AttackWaterY;
class chainsaw::character::ch1f6z0::ActionParam_AttackWaterFreeXY;
class chainsaw::character::ch1f6z0::ActionParam_AttackWaterFall;
class chainsaw::character::ch1f6z0::ActionParam_AttackSlimeBomb;
class chainsaw::character::ch1f6z0::ActionParam_AttackScatter;
class chainsaw::character::ch1f6z0::TransitionParam;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0ParamUserData : public chainsaw::EnemyCommonParamUserData {
public:
    chainsaw::character::ch1f6z0::DamageSwitchTimerParam* _DownTimer; // 0x1b0
    chainsaw::character::ch1f6z0::DamageParam_wp5405* _Wp5405; // 0x1b8
    float _ChainBlendZeroTime; // 0x1c0
    float _ChainBlendOneTime; // 0x1c4
    chainsaw::NameHash* _CameraShake_WaterKeyName; // 0x1c8
    float _CameraShake_WaterDistance; // 0x1d0
    char pad_1d4[0xc];
    via::vec3 _CameraShake_WaterTargetOffset; // 0x1e0
    char pad_1fc[0x4];
    via::AnimationCurve* _MoveRotateControl; // 0x200
    via::AnimationCurve* _MoveBounceY; // 0x208
    float _MinMoveTime; // 0x210
    int32_t _MaxAdjustMoveCount; // 0x214
    float _MoveAdjustDistance; // 0x218
    float _MoveSpeedRate_Angry; // 0x21c
    float _InsuranceMoveDistance; // 0x220
    char pad_224[0x4];
    chainsaw::character::ch1f6z0::AvoidPillarMoveParam* _AvoidMoveParam; // 0x228
    chainsaw::character::ch1f6z0::ActionParam_FollowRoute* _FollowRoute; // 0x230
    chainsaw::character::ch1f6z0::ActionParam_Down* _Down; // 0x238
    chainsaw::character::ch1f6z0::ActionParam_AttackPlunge* _AttackPlunge; // 0x240
    chainsaw::character::ch1f6z0::ActionParam_AttackBite* _AttackBite; // 0x248
    chainsaw::character::ch1f6z0::ActionParam_AttackBite* _AttackBite_Lower; // 0x250
    chainsaw::character::ch1f6z0::ActionParam_AttackWaterX* _AttackWaterX; // 0x258
    chainsaw::character::ch1f6z0::ActionParam_AttackWaterY* _AttackWaterY; // 0x260
    chainsaw::character::ch1f6z0::ActionParam_AttackWaterFreeXY* _AttackWaterFreeXY; // 0x268
    chainsaw::character::ch1f6z0::ActionParam_AttackWaterFall* _AttackWaterFall; // 0x270
    chainsaw::character::ch1f6z0::ActionParam_AttackWaterY_Scatter* _AttackWaterY_Scatter; // 0x278
    chainsaw::character::ch1f6z0::ActionParam_AttackSlimeBomb* _AttackSlimeBomb; // 0x280
    chainsaw::character::ch1f6z0::ActionParam_AttackScatter* _AttackScatter; // 0x288
    chainsaw::character::ch1f6z0::TransitionParam* _TransitionParam; // 0x290
    char pad_298[0x8];
}; // Size: 0x2a0
#pragma pack(pop)
