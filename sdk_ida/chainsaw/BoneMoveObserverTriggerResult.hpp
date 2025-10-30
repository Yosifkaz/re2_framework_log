#pragma once
#include ".\MoveObserverTriggerResult.hpp"
class via::Joint;
#pragma pack(push, 1)
class chainsaw::BoneMoveObserverTriggerResult : public chainsaw::MoveObserverTriggerResult {
public:
    char pad_3c[0x4];
    float _Size; // 0x40
    char pad_44[0x4];
}; // Size: 0x48
#pragma pack(pop)
