#pragma once
#include ".\LargeActionSignGuiBase3Behavior.hpp"
class chainsaw::LargeActionSign3GuiControlBehavior;
class chainsaw::ActionSignGuiNormalOpenParam;
#pragma pack(push, 1)
class chainsaw::LargeActionSign3GuiBehavior : public chainsaw::LargeActionSignGuiBase3Behavior {
public:
    int32_t _CurrPattern_k__BackingField; // 0x218
    char pad_21c[0x4];
    chainsaw::ActionSignGuiNormalOpenParam* _OpenParam; // 0x220
    chainsaw::LargeActionSign3GuiControlBehavior* ControlBehavior; // 0x228
}; // Size: 0x230
#pragma pack(pop)
