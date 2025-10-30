#pragma once
#include ".\AppBehaviorBase.hpp"
class via::physics::Colliders;
#pragma pack(push, 1)
class chainsaw::AreaActivater : public chainsaw::AppBehaviorBase {
public:
    bool _HasRegistered; // 0x50
    char pad_51[0x3];
    float _Cnt; // 0x54
    via::physics::Colliders* _Cols; // 0x58
    int32_t _CCnt; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)
