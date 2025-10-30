#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::InventoryControllerBase;
#pragma pack(push, 1)
class chainsaw::EnemyDropKeyItemFlagSet : public chainsaw::AppBehaviorBase {
public:
    class ItemType__ {
    }; // Size: 0x0

    class ItemType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t Type; // 0x50
    char pad_54[0x4];
    System::Guid Flag; // 0x58
    bool Registered; // 0x78
    char pad_79[0x7];
}; // Size: 0x80
#pragma pack(pop)
