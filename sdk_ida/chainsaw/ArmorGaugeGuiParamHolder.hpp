#pragma once
#include ".\GuiParamHolderBase.hpp"
#pragma pack(push, 1)
class chainsaw::ArmorGaugeGuiParamHolder : public chainsaw::GuiParamHolderBase {
public:
    float _DispTime; // 0x10
    float _PlaySpeed; // 0x14
    float _WaitTimeSec; // 0x18
    int32_t _GuiType_k__BackingField; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
