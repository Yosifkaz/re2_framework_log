#pragma once
#include ".\GuiParamHolderBase.hpp"
#pragma pack(push, 1)
class chainsaw::KeyTreasureGuiParamHolder : public chainsaw::GuiParamHolderBase {
public:
    int32_t _GuiType_k__BackingField; // 0x10
    float _ScalingSpeed; // 0x14
    float _RotationSpeed; // 0x18
    float _ResetTime; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
