#pragma once
#include "..\..\..\vec3.hpp"
#include "..\..\..\Range.hpp"
#include "..\..\..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::effect::script::RecordSystem::StampOrder : public via::clr::ManagedObject {
public:
    int32_t BlendMode; // 0x10
    float BlendStart; // 0x14
    float BlendEnd; // 0x18
    char pad_1c[0x4];
    via::vec3 Extent; // 0x20
    int32_t TextureIndex; // 0x3c
    char pad_40[0x8];
}; // Size: 0x48
#pragma pack(pop)
