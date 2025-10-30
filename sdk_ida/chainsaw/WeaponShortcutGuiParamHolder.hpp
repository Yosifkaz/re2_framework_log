#pragma once
#include ".\GuiParamHolderBase.hpp"
#pragma pack(push, 1)
class chainsaw::WeaponShortcutGuiParamHolder : public chainsaw::GuiParamHolderBase {
public:
    float DefaultDispTime; // 0x10
    float RegistDispTime; // 0x14
    float ForceCloseTime; // 0x18
    int32_t _GuiType_k__BackingField; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
