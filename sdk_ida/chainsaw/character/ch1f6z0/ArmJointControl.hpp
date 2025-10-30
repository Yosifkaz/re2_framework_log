#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\AppObjectBase.hpp"
class chainsaw::Ch1f6z0ArmUpdater;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::character::ch1f6z0::ArmJointControl : public chainsaw::AppObjectBase {
public:
    chainsaw::Ch1f6z0ArmUpdater* _ArmUpdater_k__BackingField; // 0x10
    via::GameObject* _GameObject_k__BackingField; // 0x18
    via::vec3 _ArmRootPosition_k__BackingField; // 0x20
    char pad_3c[0x10];
}; // Size: 0x4c
#pragma pack(pop)
