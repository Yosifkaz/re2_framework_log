#pragma once
#include ".\GuiParamHolderBase.hpp"
#pragma pack(push, 1)
class chainsaw::BinocularsGuiParamHolder : public chainsaw::GuiParamHolderBase {
public:
    int32_t _GuiType_k__BackingField; // 0x10
    int32_t _MaxLookPosNum; // 0x14
    float _DistMaxRangeRatio; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
