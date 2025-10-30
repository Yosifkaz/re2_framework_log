#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::RangeStep : public chainsaw::AppObjectBase {
public:
    float _Min; // 0x10
    float _Max; // 0x14
    uint32_t _Step; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
