#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GuiVibrationSimpleSetting : public chainsaw::AppObjectBase {
public:
    uint32_t _TriggerId; // 0x10
    int32_t _TargetVibrationType; // 0x14
}; // Size: 0x18
#pragma pack(pop)
