#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::motion::ChainDynamicCollisionNode : public via::clr::ManagedObject {
public:
    class ShapeType__ {
    }; // Size: 0x0

    class ShapeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0xe0];
}; // Size: 0xf0
#pragma pack(pop)
