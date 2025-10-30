#pragma once
#include "..\..\..\..\Range.hpp"
#include "..\..\..\..\vec3.hpp"
#include "..\..\..\..\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class via::relib::effect::behavior::MarkSystem::StampOrder : public via::clr::ManagedObject {
public:
    uint32_t Index; // 0x10
    char pad_14[0x4];
    System::String* Comment; // 0x18
    int32_t BlendMode; // 0x20
    float BlendStart; // 0x24
    float BlendEnd; // 0x28
    char pad_2c[0x4];
    via::vec3 Extent; // 0x30
    char pad_4c[0x4];
    int32_t TextureIndex; // 0x50
    char pad_54[0xc];
}; // Size: 0x60
#pragma pack(pop)
