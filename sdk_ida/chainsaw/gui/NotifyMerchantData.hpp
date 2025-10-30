#pragma once
#include "..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::NotifyMerchantData : public chainsaw::AppObjectBase {
public:
    int32_t ItemId; // 0x10
    int32_t Bonus; // 0x14
    int32_t Count; // 0x18
    int32_t Ptas; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
