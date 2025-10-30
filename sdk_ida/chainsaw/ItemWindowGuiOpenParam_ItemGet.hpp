#pragma once
#include ".\ItemWindowGuiOpenParam.hpp"
class chainsaw::Item;
class System::Action_1_System::Int32_;
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiOpenParam_ItemGet : public chainsaw::ItemWindowGuiOpenParam {
public:
    chainsaw::Item* Item; // 0x48
    System::Action_1_System::Int32_* SubCount; // 0x50
    int32_t EffectId; // 0x58
    bool IsBoat; // 0x5c
    char pad_5d[0x3];
}; // Size: 0x60
#pragma pack(pop)
