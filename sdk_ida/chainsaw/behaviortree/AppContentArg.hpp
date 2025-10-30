#pragma once
#include "..\AppObjectBase.hpp"
class via::Component;
class via::behaviortree::ContentArg;
class via::GameObject;
class via::userdata::UserVariablesHub;
#pragma pack(push, 1)
class chainsaw::behaviortree::AppContentArg : public chainsaw::AppObjectBase {
public:
    via::Component* _OwnerComponent_k__BackingField; // 0x10
    via::GameObject* _OwnerGameObject_k__BackingField; // 0x18
    via::userdata::UserVariablesHub* _UserVariables_k__BackingField; // 0x20
    via::behaviortree::ContentArg* _OriginalArg_k__BackingField; // 0x28
    uint32_t _HandleID_k__BackingField; // 0x30
    bool _IsScriptMode_k__BackingField; // 0x34
    char pad_35[0x3];
}; // Size: 0x38
#pragma pack(pop)
