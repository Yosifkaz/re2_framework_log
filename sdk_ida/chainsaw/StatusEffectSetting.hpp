#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::StatusEffectSetting : public chainsaw::AppObjectBase {
public:
    int32_t _StatusEffectID; // 0x10
    float _Value; // 0x14
}; // Size: 0x18
#pragma pack(pop)
