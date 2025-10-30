#pragma once
#include "..\Entry.hpp"
#pragma pack(push, 1)
class via::gui::GUIEntry : public via::Entry {
    char pad_8[0x528];
}; // Size: 0x530
#pragma pack(pop)
