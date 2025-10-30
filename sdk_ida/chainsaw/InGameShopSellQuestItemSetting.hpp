#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::InGameShopSellQuestItemSetting : public chainsaw::AppObjectBase {
public:
    int32_t _ItemId; // 0x10
    uint32_t _QuestId; // 0x14
    System::Guid _MsgId; // 0x18
}; // Size: 0x38
#pragma pack(pop)
