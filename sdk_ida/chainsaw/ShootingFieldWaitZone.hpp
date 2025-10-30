#pragma once
#include ".\AppBehaviorBase.hpp"
class via::vec3__;
#pragma pack(push, 1)
class chainsaw::ShootingFieldWaitZone : public chainsaw::AppBehaviorBase {
public:
    via::vec3__* _position_ch2a1z0; // 0x50
    via::vec3__* _position_ch2a3z0; // 0x58
    bool _IsIrregular; // 0x60
    char pad_61[0x7];
}; // Size: 0x68
#pragma pack(pop)
