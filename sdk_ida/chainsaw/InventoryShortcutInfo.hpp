#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::InventoryShortcutInfo : public chainsaw::AppObjectBase {
public:
    System::Guid _ID_k__BackingField; // 0x10
    int32_t _ItemCount_k__BackingField; // 0x30
    char pad_34[0x4];
}; // Size: 0x38
#pragma pack(pop)
