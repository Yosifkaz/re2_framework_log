#pragma once
#include ".\GuiParamHolderBase.hpp"
class chainsaw::WeaponID__;
#pragma pack(push, 1)
class chainsaw::ArmouryGuiParamHolder : public chainsaw::GuiParamHolderBase {
public:
    int32_t _GuiType_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::WeaponID__* _IconSize_DEFAULT; // 0x18
    chainsaw::WeaponID__* _IconSize_LONG; // 0x20
    float _EmphasisTime; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
