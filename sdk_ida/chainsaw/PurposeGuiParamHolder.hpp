#pragma once
#include ".\GuiParamHolderBase.hpp"
#pragma pack(push, 1)
class chainsaw::PurposeGuiParamHolder : public chainsaw::GuiParamHolderBase {
public:
    int32_t _GuiType_k__BackingField; // 0x10
    float _MainDispTime; // 0x14
    float _SubDispTime; // 0x18
    float _MainDelayTime; // 0x1c
    float _SubDelayTime; // 0x20
}; // Size: 0x24
#pragma pack(pop)
