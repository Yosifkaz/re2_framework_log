#pragma once
#include ".\AppObjectBase.hpp"
class via::GameObject;
class chainsaw::collision::GimmickSensorUserData;
#pragma pack(push, 1)
class chainsaw::InteractActionArgs : public chainsaw::AppObjectBase {
public:
    via::GameObject* _Target_k__BackingField; // 0x10
    chainsaw::collision::GimmickSensorUserData* _InteractedUserData_k__BackingField; // 0x18
    bool _ForNotice_k__BackingField; // 0x20
    bool _ForNpc_k__BackingField; // 0x21
    char pad_22[0x6];
}; // Size: 0x28
#pragma pack(pop)
