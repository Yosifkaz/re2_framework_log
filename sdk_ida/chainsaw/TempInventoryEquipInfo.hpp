#pragma once
#include "..\System\Enum.hpp"
#include ".\InventoryEquipInfo.hpp"
#pragma pack(push, 1)
class chainsaw::TempInventoryEquipInfo : public chainsaw::InventoryEquipInfo {
public:
    class ApplyType__ {
    }; // Size: 0x0

    class ApplyType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x30
#pragma pack(pop)
