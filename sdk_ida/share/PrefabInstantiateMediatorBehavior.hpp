#pragma once
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class share::PrefabInstantiateMediatorBehavior : public share::AppBehaviorBase {
public:
    float _InstantiateTimeBudgetOnFrameHead; // 0x50
    float _InstantiateTimeBudgetOnFrameTail; // 0x54
}; // Size: 0x58
#pragma pack(pop)
