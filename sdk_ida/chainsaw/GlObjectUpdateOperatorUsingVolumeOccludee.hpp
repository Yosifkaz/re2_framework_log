#pragma once
#include ".\GlBase.hpp"
class via::render::VolumeOccludee;
class via::GameObjectRef__;
#pragma pack(push, 1)
class chainsaw::GlObjectUpdateOperatorUsingVolumeOccludee : public chainsaw::GlBase {
public:
    via::render::VolumeOccludee* _VO; // 0x50
    via::GameObjectRef__* _Refs; // 0x58
    int32_t _LastVisibility; // 0x60
    bool _IsEventCamera; // 0x64
    char pad_65[0x3];
}; // Size: 0x68
#pragma pack(pop)
