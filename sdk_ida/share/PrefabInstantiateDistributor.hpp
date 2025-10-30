#pragma once
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class share::PrefabInstantiateDistributor : public share::AppBehaviorBase {
public:
    bool _ProcFinished_k__BackingField; // 0x50
    char pad_51[0x3];
    int32_t _ProcGroupID_k__BackingField; // 0x54
    int32_t _ProcRequestSkipIndex_k__BackingField; // 0x58
}; // Size: 0x5c
#pragma pack(pop)
