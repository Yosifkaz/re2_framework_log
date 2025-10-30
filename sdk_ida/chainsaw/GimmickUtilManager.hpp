#pragma once
#include "..\System\DateTime.hpp"
#include "..\AppSingletonBase.hpp"
class chainsaw::GimmickUtilUserdata;
class chainsaw::GimmickUtilManagerBehavior;
class chainsaw::GimmickUtilManager;
class share::PrefabController;
class System::Collections::Generic::List_1_System::Func_1_System::Boolean__;
class via::GameObject;
class chainsaw::PortrayalSettings;
class System::Action_1_chainsaw::WeaponID_;
class Data__;
class via::userdata::UserVariablesResourceHolder;
#pragma pack(push, 1)
class chainsaw::GimmickUtilManager : public AppSingletonBase {
public:
    class __c__DisplayClass26_0 {
    public:
        char pad_0[0x10];
        chainsaw::GimmickUtilManagerBehavior* behavior; // 0x10
        chainsaw::GimmickUtilManager* __4__this; // 0x18
    }; // Size: 0x20

    System::DateTime _UpdateCnt; // 0x10
    System::Collections::Generic::List_1_System::Func_1_System::Boolean__* _TaskLateUpdate; // 0x28
    via::GameObject* _CommonObject; // 0x30
    chainsaw::PortrayalSettings* _Portrayal; // 0x38
    share::PrefabController* _CommonPrefab; // 0x40
    System::Action_1_chainsaw::WeaponID_* _OnGunShot; // 0x48
    System::Action_1_chainsaw::WeaponID_* _OnGunMissShot; // 0x50
    chainsaw::VibrationPlaySettingsUserdata::Data__* _VibrationPlaySettingsUserdata; // 0x58
    via::userdata::UserVariablesResourceHolder* _JackCommon_k__BackingField; // 0x60
    bool _IsDetailMouseScaleUp_k__BackingField; // 0x68
    bool _IsDetailMouseScaleDown_k__BackingField; // 0x69
    char pad_6a[0x6];
}; // Size: 0x70
#pragma pack(pop)
