#pragma once
#include ".\SelectBrightnessBaseGuiBehavior.hpp"
class via::render::TextureResourceHolder;
#pragma pack(push, 1)
class chainsaw::SelectSDRBrightnessMinGuiBehavior : public chainsaw::SelectBrightnessBaseGuiBehavior {
public:
    class SelectBrightnessSDRMinGuiOpenArgs : public chainsaw::SelectBrightnessBaseGuiBehavior::SelectBrightnessBaseGuiOpenArgs {
    }; // Size: 0x30

    class SelectBrightnessSDRMinGuiCloseArgs : public chainsaw::SelectBrightnessBaseGuiBehavior::SelectBrightnessBaseGuiCloseArgs {
    }; // Size: 0x10

    via::render::TextureResourceHolder* _LimitConfigImage; // 0x278
    int32_t _CurrStep; // 0x280
    char pad_284[0x4];
}; // Size: 0x288
#pragma pack(pop)
