#pragma once
#include ".\LargeActionSignGuiBase3Behavior.hpp"
class chainsaw::ActionSignGuiGrabOpenParam;
#pragma pack(push, 1)
class chainsaw::LargeActionSign_Grab3GuiBehavior : public chainsaw::LargeActionSignGuiBase3Behavior {
public:
    int32_t _CurrPattern_k__BackingField; // 0x218
    char pad_21c[0x4];
    chainsaw::ActionSignGuiGrabOpenParam* _OpenParam; // 0x220
    bool _ButtonMashOption; // 0x228
    char pad_229[0x7];
}; // Size: 0x230
#pragma pack(pop)
