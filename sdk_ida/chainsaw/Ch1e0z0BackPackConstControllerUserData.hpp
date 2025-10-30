#pragma once
#include "..\via\vec3.hpp"
#include ".\AnimationControlUnitUserData.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::Ch1e0z0BackPackConstControllerUserData : public chainsaw::AnimationControlUnitUserData {
public:
    chainsaw::NameHash* _ConstJointHash; // 0x20
    char pad_28[0x8];
    via::vec3 _ConstOffset; // 0x30
}; // Size: 0x4c
#pragma pack(pop)
