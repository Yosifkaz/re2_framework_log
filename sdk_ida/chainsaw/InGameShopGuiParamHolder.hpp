#pragma once
#include ".\GuiParamHolderBase.hpp"
#pragma pack(push, 1)
class chainsaw::InGameShopGuiParamHolder : public chainsaw::GuiParamHolderBase {
public:
    float _HoldTime_Purchase; // 0x10
    float _HoldTime_Custom; // 0x14
    float _HoldTime_Sell; // 0x18
    float _HoldTime_Reward; // 0x1c
    int32_t _GuiType_k__BackingField; // 0x20
}; // Size: 0x24
#pragma pack(pop)
