#pragma once
#include ".\SelectBrightnessBaseGuiBehavior.hpp"
class via::render::TextureResourceHolder;
#pragma pack(push, 1)
class chainsaw::SelectHDRBrightnessMaxGuiBehavior : public chainsaw::SelectBrightnessBaseGuiBehavior {
public:
    class SelectBrightnessHDRMaxGuiOpenArgs : public chainsaw::SelectBrightnessBaseGuiBehavior::SelectBrightnessBaseGuiOpenArgs {
    }; // Size: 0x30

    class SelectBrightnessHDRMaxGuiCloseArgs : public chainsaw::SelectBrightnessBaseGuiBehavior::SelectBrightnessBaseGuiCloseArgs {
    }; // Size: 0x10

    via::render::TextureResourceHolder* _LimitConfigImage; // 0x278
}; // Size: 0x280
#pragma pack(pop)
