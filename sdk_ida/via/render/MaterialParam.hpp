#pragma once
#include "..\..\System\Enum.hpp"
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::render::MaterialParam : public via::clr::ManagedObject {
public:
    class MaterialParamType__ {
    }; // Size: 0x0

    class ResourceType__ {
    }; // Size: 0x0

    class MaterialParamType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ResourceType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x88];
}; // Size: 0x98
#pragma pack(pop)
