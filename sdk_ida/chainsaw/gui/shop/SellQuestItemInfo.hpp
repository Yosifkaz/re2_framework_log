#pragma once
#include "..\..\..\System\Guid.hpp"
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::SellQuestItemInfo : public chainsaw::AppObjectBase {
public:
    bool IsCleared; // 0x10
    char pad_11[0x3];
    int32_t Count; // 0x14
    System::Guid MsgId; // 0x18
}; // Size: 0x38
#pragma pack(pop)
