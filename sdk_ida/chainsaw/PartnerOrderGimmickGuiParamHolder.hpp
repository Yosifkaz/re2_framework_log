#pragma once
#include ".\GuiParamHolderBase.hpp"
#include "..\via\vec3.hpp"
#pragma pack(push, 1)
class chainsaw::PartnerOrderGimmickGuiParamHolder : public chainsaw::GuiParamHolderBase {
public:
    float DispMaxSystemThreshold; // 0x10
    int32_t _GuiType_k__BackingField; // 0x14
    char pad_18[0x8];
    via::vec3 _DrawOffset; // 0x20
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
