#pragma once
#include ".\SelectBrightnessBaseGuiBehavior.hpp"
class via::render::TextureResourceHolder;
#pragma pack(push, 1)
class chainsaw::SelectHDRBrightnessGuiBehavior : public chainsaw::SelectBrightnessBaseGuiBehavior {
public:
    class SelectBrightnessHDRGuiOpenArgs : public chainsaw::SelectBrightnessBaseGuiBehavior::SelectBrightnessBaseGuiOpenArgs {
    }; // Size: 0x30

    class SelectBrightnessHDRGuiCloseArgs : public chainsaw::SelectBrightnessBaseGuiBehavior::SelectBrightnessBaseGuiCloseArgs {
    }; // Size: 0x10

    via::render::TextureResourceHolder* _LimitConfigImage; // 0x278
}; // Size: 0x280
#pragma pack(pop)
