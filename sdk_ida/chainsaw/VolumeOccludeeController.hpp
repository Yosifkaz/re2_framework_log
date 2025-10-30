#pragma once
#include ".\AppBehaviorBase.hpp"
class via::render::VolumeOccludee;
class System::String;
#pragma pack(push, 1)
class chainsaw::VolumeOccludeeController : public chainsaw::AppBehaviorBase {
public:
    via::render::VolumeOccludee* RefVolumeOccludee; // 0x50
    bool StoredVisible; // 0x58
    bool OriginalVisible; // 0x59
    char pad_5a[0x6];
    System::String* MyName; // 0x60
    int32_t Identifier; // 0x68
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
