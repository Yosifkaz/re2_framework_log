#pragma once
#include ".\GuiParamHolderBase.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Range.hpp"
#pragma pack(push, 1)
class chainsaw::PartnerIconGuiParamHolder : public chainsaw::GuiParamHolderBase {
public:
    int32_t _GuiType_k__BackingField; // 0x10
    char pad_14[0xc];
    via::vec3 _DrawOffset; // 0x20
    via::Range _CompassShadeThreshold; // 0x3c
    char pad_54[0x8];
}; // Size: 0x5c
#pragma pack(pop)
