#pragma once
#include ".\Rect.hpp"
#pragma pack(push, 1)
class via::gui::DebugRect : public via::gui::Rect {
    char pad_120[0x30];
}; // Size: 0x150
#pragma pack(pop)
