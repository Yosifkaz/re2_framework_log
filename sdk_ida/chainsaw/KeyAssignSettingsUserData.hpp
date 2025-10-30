#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class share::hid::KeyAssignUserData;
class share::hid::ExtraCommandUserData;
#pragma pack(push, 1)
class chainsaw::KeyAssignSettingsUserData : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        share::hid::KeyAssignUserData* _KeyAssignUserData; // 0x10
        share::hid::ExtraCommandUserData* _ExtraCommandUserData; // 0x18
    }; // Size: 0x20

    chainsaw::KeyAssignSettingsUserData::Data* _ControlTypeA_Player; // 0x20
    chainsaw::KeyAssignSettingsUserData::Data* _ControlTypeB_Player; // 0x28
    chainsaw::KeyAssignSettingsUserData::Data* _ControlTypeC_Player; // 0x30
    chainsaw::KeyAssignSettingsUserData::Data* _ControlTypeD_Player; // 0x38
    chainsaw::KeyAssignSettingsUserData::Data* _ControlTypeE_Player; // 0x40
    chainsaw::KeyAssignSettingsUserData::Data* _ControlTypeF_Player; // 0x48
    chainsaw::KeyAssignSettingsUserData::Data* _ControlTypeV_Player; // 0x50
    chainsaw::KeyAssignSettingsUserData::Data* _ControlTypeA_Gui; // 0x58
    chainsaw::KeyAssignSettingsUserData::Data* _ControlTypeB_Gui; // 0x60
    chainsaw::KeyAssignSettingsUserData::Data* _ControlTypeC_Gui; // 0x68
    chainsaw::KeyAssignSettingsUserData::Data* _ControlTypeD_Gui; // 0x70
    chainsaw::KeyAssignSettingsUserData::Data* _ControlTypeE_Gui; // 0x78
    chainsaw::KeyAssignSettingsUserData::Data* _ControlTypeF_Gui; // 0x80
    chainsaw::KeyAssignSettingsUserData::Data* _ControlTypeV_Gui; // 0x88
    chainsaw::KeyAssignSettingsUserData::Data* _ControlTypeA_Boat; // 0x90
    chainsaw::KeyAssignSettingsUserData::Data* _ControlTypeB_Boat; // 0x98
    chainsaw::KeyAssignSettingsUserData::Data* _ControlTypeC_Boat; // 0xa0
    chainsaw::KeyAssignSettingsUserData::Data* _ControlTypeD_Boat; // 0xa8
    chainsaw::KeyAssignSettingsUserData::Data* _ControlTypeE_Boat; // 0xb0
    chainsaw::KeyAssignSettingsUserData::Data* _ControlTypeF_Boat; // 0xb8
    chainsaw::KeyAssignSettingsUserData::Data* _ControlTypeV_Boat; // 0xc0
}; // Size: 0xc8
#pragma pack(pop)
