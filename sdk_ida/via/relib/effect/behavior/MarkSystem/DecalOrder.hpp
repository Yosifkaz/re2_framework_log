#pragma once
#include "..\..\..\..\vec3.hpp"
#include "..\..\..\..\Range.hpp"
#include "..\..\..\..\clr\ManagedObject.hpp"
class System::String;
class via::Prefab;
#pragma pack(push, 1)
class via::relib::effect::behavior::MarkSystem::DecalOrder : public via::clr::ManagedObject {
public:
    uint32_t Index; // 0x10
    char pad_14[0x4];
    System::String* Comment; // 0x18
    via::vec3 Size; // 0x20
    char pad_3c[0x4];
    via::Prefab* VolumeDecalPrefab; // 0x40
    char pad_48[0x8];
}; // Size: 0x50
#pragma pack(pop)
