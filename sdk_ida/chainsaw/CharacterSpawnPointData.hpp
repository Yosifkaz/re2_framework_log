#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::CharacterSpawnPointData : public chainsaw::AppObjectBase {
public:
    via::vec3 Position; // 0x10
    char pad_2c[0x4];
    uint32_t RolePatternHash; // 0x30
    char pad_34[0xc];
}; // Size: 0x40
#pragma pack(pop)
