#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::Npc::LookAt::RequestParameter : public via::clr::ManagedObject {
public:
    int32_t DirectionType; // 0x10
    int32_t BaseJointType; // 0x14
    char pad_18[0x8];
    via::vec3 TargetPosition; // 0x20
}; // Size: 0x3c
#pragma pack(pop)
