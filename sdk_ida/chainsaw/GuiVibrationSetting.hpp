#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GuiVibrationSetting : public chainsaw::AppObjectBase {
public:
    uint32_t _TriggerId; // 0x10
    uint32_t _TargetSoundType; // 0x14
    int32_t _Type; // 0x18
    int32_t _Power; // 0x1c
    int32_t _Duration; // 0x20
}; // Size: 0x24
#pragma pack(pop)
