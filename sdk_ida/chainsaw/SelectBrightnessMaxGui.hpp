#pragma once
#include ".\SelectBrightnessGuiBehaviorBase.hpp"
class via::render::TextureResourceHolder;
#pragma pack(push, 1)
class chainsaw::SelectBrightnessMaxGui : public chainsaw::SelectBrightnessGuiBehaviorBase {
public:
    uint32_t DefaultGamma; // 0x258
    int32_t DefaultStep; // 0x25c
    int32_t _CurrentStep_k__BackingField; // 0x260
    uint32_t _BackupGamma_k__BackingField; // 0x264
    via::render::TextureResourceHolder* LimitConfigImage; // 0x268
}; // Size: 0x270
#pragma pack(pop)
