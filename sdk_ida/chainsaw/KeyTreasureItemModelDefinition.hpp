#pragma once
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::KeyTreasureItemModelDefinition : public via::clr::ManagedObject {
public:
    class PositionType__ {
    }; // Size: 0x0

    class PositionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
