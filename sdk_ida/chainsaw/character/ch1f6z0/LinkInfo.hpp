#pragma once
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1f6z0::LinkInfo : public chainsaw::AppObjectBase {
public:
    int32_t _Index; // 0x10
    bool _IsUniqueMotion; // 0x14
    char pad_15[0x3];
    int32_t _UniqueMotionIndex; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
