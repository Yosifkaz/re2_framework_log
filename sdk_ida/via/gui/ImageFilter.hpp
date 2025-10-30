#pragma once
#include ".\Rect.hpp"
#pragma pack(push, 1)
class via::gui::ImageFilter : public via::gui::Rect {
    char pad_120[0x40];
}; // Size: 0x160
#pragma pack(pop)
