#pragma once
#include "..\..\AppObjectBase.hpp"
class chainsaw::character::ch1f7z0::AttackTableParam;
#pragma pack(push, 1)
class chainsaw::character::ch1f7z0::AttackTableWork : public chainsaw::AppObjectBase {
public:
    chainsaw::character::ch1f7z0::AttackTableParam* _Param; // 0x10
    uint32_t _TableNo; // 0x18
    bool _Finish; // 0x1c
    char pad_1d[0x3];
}; // Size: 0x20
#pragma pack(pop)
