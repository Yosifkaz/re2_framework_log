#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::List_1_chainsaw::AccessoryCategory_;
class Rule;
class System::Collections::Generic::List_1_chainsaw::PlayerEquipment::MountDispRequestType_;
class chainsaw::PlayerBaseContext;
class chainsaw::PlayerHeadUpdater;
class via::physics::Colliders;
class System::Collections::Generic::List_1_chainsaw::weapon::MountCategory_;
#pragma pack(push, 1)
class chainsaw::CustomLevel_PlEquipDispOff : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GeneralConditions::Rule* _DispOffRule; // 0x50
    chainsaw::GeneralConditions::Rule* _DispOnRule; // 0x58
    bool _IsUseEquipBareHand; // 0x60
    bool _IsUseMountWeapon; // 0x61
    bool _IsUseAccessory; // 0x62
    char pad_63[0x5];
    System::Collections::Generic::List_1_chainsaw::AccessoryCategory_* _AccessoryCategoryList; // 0x68
    System::Collections::Generic::List_1_chainsaw::PlayerEquipment::MountDispRequestType_* _MountTypeList; // 0x70
    uint32_t _RestrictionActionType; // 0x78
    bool _IsHideMountWeapon; // 0x7c
    bool _CurrActive; // 0x7d
    bool _OldActive; // 0x7e
    char pad_7f[0x1];
    chainsaw::PlayerBaseContext* _User; // 0x80
    chainsaw::PlayerHeadUpdater* _UserHead; // 0x88
    via::physics::Colliders* _Colliders; // 0x90
    System::Collections::Generic::List_1_chainsaw::weapon::MountCategory_* _HideMountWeaponList; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
