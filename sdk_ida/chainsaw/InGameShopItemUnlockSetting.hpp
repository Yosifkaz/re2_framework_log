#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::InGameShopItemUnlockSetting : public chainsaw::AppObjectBase {
public:
    uint32_t _UnlockCondition; // 0x10
    char pad_14[0x4];
    System::Guid _UnlockFlag; // 0x18
}; // Size: 0x38
#pragma pack(pop)
