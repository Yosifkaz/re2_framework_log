#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::AccessoryIdConvertInfo : public chainsaw::AppObjectBase {
public:
    int32_t _AccessoryId; // 0x10
    int32_t _GuiAccessoryId; // 0x14
}; // Size: 0x18
#pragma pack(pop)
