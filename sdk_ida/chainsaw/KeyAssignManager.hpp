#pragma once
#include "..\AppSingletonBase.hpp"
class chainsaw::KeyAssignSettingsUserData;
class System::Action;
#pragma pack(push, 1)
class chainsaw::KeyAssignManager : public AppSingletonBase {
public:
    int32_t _CurrentControlType_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::KeyAssignSettingsUserData* _UserData; // 0x18
    System::Action* OnChangeControlType; // 0x20
}; // Size: 0x28
#pragma pack(pop)
