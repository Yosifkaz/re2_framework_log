#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class share::GameSaveTakeOverArgs : public share::AppObjectBase {
public:
    int32_t _NextRoundCount_k__BackingField; // 0x10
    int32_t _Difficulty_k__BackingField; // 0x14
}; // Size: 0x18
#pragma pack(pop)
