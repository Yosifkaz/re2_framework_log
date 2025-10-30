#pragma once
#include "..\..\AppObjectBase.hpp"
class chainsaw::HitPoint;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::character::ch1f8z0::WeakPointUnit : public chainsaw::AppObjectBase {
public:
    uint32_t _WeakPoint_k__BackingField; // 0x10
    bool _IsActive_k__BackingField; // 0x14
    char pad_15[0x3];
    chainsaw::HitPoint* _HitPoint_k__BackingField; // 0x18
    chainsaw::Timer* _GrowTimer_k__BackingField; // 0x20
}; // Size: 0x28
#pragma pack(pop)
