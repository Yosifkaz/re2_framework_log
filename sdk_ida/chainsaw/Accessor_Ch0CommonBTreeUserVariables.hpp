#pragma once
#include ".\AppObjectBase.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::Accessor_Ch0CommonBTreeUserVariables : public chainsaw::AppObjectBase {
public:
    via::userdata::Variable* _RunSwitch; // 0x10
    via::userdata::Variable* _IsJump; // 0x18
    via::userdata::Variable* _IsHold; // 0x20
    via::userdata::Variable* _IsElude; // 0x28
    via::userdata::Variable* _HoldEnable; // 0x30
    via::userdata::Variable* _EquipBareHand; // 0x38
    via::userdata::Variable* _EquipGun; // 0x40
    via::userdata::Variable* _EquipMelee; // 0x48
    via::userdata::Variable* _EquipGrenade; // 0x50
    via::userdata::Variable* _EquipTypeMain; // 0x58
    via::userdata::Variable* _WeaponTargetToL2; // 0x60
    via::userdata::Variable* _CameraEnable; // 0x68
    via::userdata::Variable* _IsJacked; // 0x70
    via::userdata::Variable* _IsFrontWall; // 0x78
    via::userdata::Variable* _EnableOperation; // 0x80
    via::userdata::Variable* _RequestShortcutMenu; // 0x88
    via::userdata::Variable* _ButtonJog; // 0x90
}; // Size: 0x98
#pragma pack(pop)
