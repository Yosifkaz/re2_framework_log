#pragma once
#include ".\AppBehaviorBase.hpp"
class via::hid::GamePadButton__;
#pragma pack(push, 1)
class chainsaw::SerialCodeEventHandller : public chainsaw::AppBehaviorBase {
public:
    via::hid::GamePadButton__* CombinationTbl; // 0x50
    int32_t CombinationPt; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
