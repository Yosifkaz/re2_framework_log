#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::DampingVec3;
#pragma pack(push, 1)
class chainsaw::IkDampingTargetPosition : public via::clr::ManagedObject {
public:
    via::vec3 _TargetPosition_k__BackingField; // 0x10
    char pad_2c[0x4];
    chainsaw::DampingVec3* _DampingStatus_k__BackingField; // 0x30
    char pad_38[0x8];
}; // Size: 0x40
#pragma pack(pop)
