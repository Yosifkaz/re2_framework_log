#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GuiBaseParamSingleSettingData : public chainsaw::AppObjectBase {
public:
    int32_t _GuiType; // 0x10
    int32_t _GuiAttribute; // 0x14
    int32_t _GuiInputLevel; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
