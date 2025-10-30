#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::SoundPlayPositionGetter : public chainsaw::AppBehaviorBase {
public:
    uint32_t _SilentEventId; // 0x50
    char pad_54[0x4];
    chainsaw::SoundContainerApp* _Container; // 0x58
    uint32_t _RequestId; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)
