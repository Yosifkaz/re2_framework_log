#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::GuiType__;
#pragma pack(push, 1)
class chainsaw::GuiSegmentOrderSingleSettingData : public chainsaw::AppObjectBase {
public:
    int32_t _GuiSegmentOrder; // 0x10
    char pad_14[0x4];
    chainsaw::GuiType__* _GuiTypes; // 0x18
}; // Size: 0x20
#pragma pack(pop)
