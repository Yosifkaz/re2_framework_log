#pragma once
#include "..\via\Range.hpp"
#include ".\EnemyCommonParamUserData.hpp"
class chainsaw::character::ch1d3z0::ActionParam_Runaway;
class chainsaw::character::ch1d3z0::ConditionParam_PlayerRunaway;
class chainsaw::character::ch1d3z0::ActionParam_Step;
class chainsaw::BlowMotionControlUserData;
class chainsaw::character::AttackType__;
class chainsaw::character::ch1d3z0::ActionParam_Move;
class chainsaw::WeaponCategory__;
class chainsaw::character::ch1d3z0::ActionParam_Camouflage;
class chainsaw::character::ch1d3z0::ActionParam_ToGround;
class chainsaw::character::ch1d3z0::ActionParam_Grapple;
class chainsaw::character::ch1d3z0::ActionParam_Dead;
#pragma pack(push, 1)
class chainsaw::Ch1d3z0ParamUserData : public chainsaw::EnemyCommonParamUserData {
public:
    via::Range _DownTime; // 0x1b0
    chainsaw::BlowMotionControlUserData* _BlowMotionControlUserData; // 0x1c8
    chainsaw::character::AttackType__* _BurstDown_AttackType; // 0x1d0
    chainsaw::WeaponCategory__* _BurstDown_WeaponCategory; // 0x1d8
    chainsaw::character::ch1d3z0::ConditionParam_PlayerRunaway* _Condition_PlayerRunaway; // 0x1e0
    chainsaw::character::ch1d3z0::ActionParam_Move* _Move; // 0x1e8
    chainsaw::character::ch1d3z0::ActionParam_Step* _Step; // 0x1f0
    chainsaw::character::ch1d3z0::ActionParam_Runaway* _Runaway; // 0x1f8
    chainsaw::character::ch1d3z0::ActionParam_Camouflage* _Camouflage; // 0x200
    chainsaw::character::ch1d3z0::ActionParam_ToGround* _ToGround; // 0x208
    chainsaw::character::ch1d3z0::ActionParam_Grapple* _Grapple; // 0x210
    chainsaw::character::ch1d3z0::ActionParam_Dead* _Dead; // 0x218
}; // Size: 0x220
#pragma pack(pop)
