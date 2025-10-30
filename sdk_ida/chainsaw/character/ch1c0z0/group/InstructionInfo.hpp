#pragma once
#include "..\..\..\..\via\vec3.hpp"
#include "..\..\..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1c0z0::group::InstructionInfo : public via::clr::ManagedObject {
public:
    via::vec3 destination; // 0x10
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
