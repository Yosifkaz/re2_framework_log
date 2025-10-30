#pragma once
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1d2z0::DeadReactionTableElement : public chainsaw::AppObjectBase {
public:
    int32_t _WeaponCategory; // 0x10
    int32_t _RunningReaction; // 0x14
    float _Percentage_Running; // 0x18
    int32_t _DefaultReaction; // 0x1c
    float _Percentage_Default; // 0x20
}; // Size: 0x24
#pragma pack(pop)
