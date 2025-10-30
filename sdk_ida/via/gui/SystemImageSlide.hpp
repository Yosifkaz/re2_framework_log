#pragma once
#include ".\ImageSlide.hpp"
class via::gui::GUIController;
#pragma pack(push, 1)
class via::gui::SystemImageSlide : public via::gui::ImageSlide {
public:
    via::gui::GUIController* GUI; // 0x90
    bool StartPause; // 0x98
    bool ResolutionAdjust; // 0x99
    char pad_9a[0x2];
    int32_t ResAdjustCondition; // 0x9c
    int32_t ResAdjustScale; // 0xa0
    int32_t ResAdjustAnchor; // 0xa4
    bool SafeAreaAdjust; // 0xa8
    char pad_a9[0x7];
}; // Size: 0xb0
#pragma pack(pop)
