#pragma once
#include ".\AppObjectBase.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::Accessor_Ch0CommonActionUserVariables : public chainsaw::AppObjectBase {
public:
    via::userdata::Variable* _Fire; // 0x10
    via::userdata::Variable* _CombatEnable; // 0x18
    via::userdata::Variable* _ShootEnable; // 0x20
    via::userdata::Variable* _ReloadEnable; // 0x28
    via::userdata::Variable* _ChangeWeaponEnable; // 0x30
    via::userdata::Variable* _SwitchMotionBankType; // 0x38
    via::userdata::Variable* _SwitchMotionBankType_Arm; // 0x40
    via::userdata::Variable* _IsBareHands; // 0x48
    via::userdata::Variable* _IsEquipGun; // 0x50
    via::userdata::Variable* _IsEquipMelee; // 0x58
    via::userdata::Variable* _IsEquipGrenade; // 0x60
    via::userdata::Variable* _IsEquipHandAccessory; // 0x68
    via::userdata::Variable* _IsLocked; // 0x70
    via::userdata::Variable* _IsJacked; // 0x78
    via::userdata::Variable* _IsJackedNoAutoMove; // 0x80
    via::userdata::Variable* _MeleeHit; // 0x88
    via::userdata::Variable* _MeleeBreak; // 0x90
    via::userdata::Variable* _IsFrontWall; // 0x98
    via::userdata::Variable* _ShootCansel; // 0xa0
    via::userdata::Variable* _JogTurn; // 0xa8
    via::userdata::Variable* _IsNPCMode; // 0xb0
    via::userdata::Variable* _DoorWalkPass; // 0xb8
    via::userdata::Variable* _FullBodyReload; // 0xc0
    via::userdata::Variable* _SpecalAttack; // 0xc8
    via::userdata::Variable* _IgnitionLighter; // 0xd0
    via::userdata::Variable* _RequestCrouch; // 0xd8
    via::userdata::Variable* _GunRaided; // 0xe0
    via::userdata::Variable* _DisableHoldWalk; // 0xe8
    via::userdata::Variable* _IsNearmissLeft; // 0xf0
    via::userdata::Variable* _IsNearmissRight; // 0xf8
    via::userdata::Variable* _IsNearmissFront; // 0x100
    via::userdata::Variable* _IsNearmissUp; // 0x108
    via::userdata::Variable* _IsBigNearmiss; // 0x110
    via::userdata::Variable* _SwitchLight; // 0x118
    via::userdata::Variable* _SwitchBattle; // 0x120
    via::userdata::Variable* _IsItemGet; // 0x128
    via::userdata::Variable* _IsFullBodyActing; // 0x130
}; // Size: 0x138
#pragma pack(pop)
