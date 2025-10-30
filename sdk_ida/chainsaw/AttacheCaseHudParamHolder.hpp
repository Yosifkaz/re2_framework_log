#pragma once
#include ".\GuiParamHolderBase.hpp"
#include "..\via\vec3.hpp"
#pragma pack(push, 1)
class chainsaw::AttacheCaseHudParamHolder : public chainsaw::GuiParamHolderBase {
public:
    int32_t _GuiType_k__BackingField; // 0x10
    char pad_14[0xc];
    via::vec3 _CursorOffset; // 0x20
}; // Size: 0x3c
#pragma pack(pop)
