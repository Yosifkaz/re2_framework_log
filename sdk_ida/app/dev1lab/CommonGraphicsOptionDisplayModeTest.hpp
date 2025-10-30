#pragma once
#include "..\..\via\Behavior.hpp"
class System::Collections::Generic::List_1_System::String_;
class app::dev1lab::CommonGraphicsOptionDisplayMode;
#pragma pack(push, 1)
class app::dev1lab::CommonGraphicsOptionDisplayModeTest : public via::Behavior {
public:
    char pad_48[0x8];
    System::Collections::Generic::List_1_System::String_* _CurrentEngineDisplayModeList_k__BackingField; // 0x50
    int32_t _CurrentEngineFullScreenDisplayMode_k__BackingField; // 0x58
    int32_t _CurrentListIndex_k__BackingField; // 0x5c
    int32_t _currentResIndex_k__BackingField; // 0x60
    char pad_64[0x4];
    app::dev1lab::CommonGraphicsOptionDisplayMode* DisplayMode; // 0x68
}; // Size: 0x70
#pragma pack(pop)
