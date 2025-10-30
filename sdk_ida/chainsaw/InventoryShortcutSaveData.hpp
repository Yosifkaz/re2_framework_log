#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::InventoryShortcutSaveData : public chainsaw::AppObjectBase {
public:
    System::Guid ID; // 0x10
    int32_t ItemCount; // 0x30
    char pad_34[0x4];
}; // Size: 0x38
#pragma pack(pop)
