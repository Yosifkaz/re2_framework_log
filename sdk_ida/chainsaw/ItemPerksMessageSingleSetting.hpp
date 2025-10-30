#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ItemPerksMessageSingleSetting : public chainsaw::AppObjectBase {
public:
    int32_t _ItemId; // 0x10
    char pad_14[0x4];
    System::Guid _MessageId; // 0x18
}; // Size: 0x38
#pragma pack(pop)
