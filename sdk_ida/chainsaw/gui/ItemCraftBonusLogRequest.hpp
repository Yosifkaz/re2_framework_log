#pragma once
#include ".\LogRequestBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::ItemCraftBonusLogRequest : public chainsaw::gui::LogRequestBase {
public:
    int32_t ItemID; // 0x28
}; // Size: 0x2c
#pragma pack(pop)
