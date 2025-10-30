#pragma once
#include "..\..\AppObjectBase.hpp"
class chainsaw::Timer;
class chainsaw::HitPoint;
#pragma pack(push, 1)
class chainsaw::character::ch4fez0::WeakPointUnit : public chainsaw::AppObjectBase {
public:
    uint32_t _WeakPoint_k__BackingField; // 0x10
    bool _IsActive_k__BackingField; // 0x14
    char pad_15[0x3];
    chainsaw::HitPoint* _HitPoint_k__BackingField; // 0x18
    chainsaw::Timer* _GrowTimer_k__BackingField; // 0x20
}; // Size: 0x28
#pragma pack(pop)
