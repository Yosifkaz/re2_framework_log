#pragma once
#include "..\..\..\clr\ManagedObject.hpp"
#include "..\..\..\vec2.hpp"
#include "..\..\..\Range.hpp"
#pragma pack(push, 1)
class via::effect::script::RecordSystem::DecalOrder : public via::clr::ManagedObject {
public:
    via::vec2 Size; // 0x10
    uint32_t UniqueId; // 0x28
    char pad_2c[0xc];
}; // Size: 0x38
#pragma pack(pop)
