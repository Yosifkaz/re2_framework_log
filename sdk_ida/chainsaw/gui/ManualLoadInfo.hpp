#pragma once
#include "..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::ManualLoadInfo : public chainsaw::AppObjectBase {
public:
    int32_t CampaignId; // 0x10
    int32_t SlotId; // 0x14
}; // Size: 0x18
#pragma pack(pop)
