#pragma once
#include ".\GuiParamHolderBase.hpp"
#pragma pack(push, 1)
class chainsaw::VehicleGuiParamHolder : public chainsaw::GuiParamHolderBase {
public:
    bool IsAlwaysDisp; // 0x10
    char pad_11[0x3];
    float DispTime; // 0x14
    int32_t _GuiType_k__BackingField; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
