#pragma once
#include ".\PlayerConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerCondition_CheckState : public chainsaw::PlayerConditionBase {
public:
    uint64_t _State; // 0x10
    bool _CheckPrevFrame; // 0x18
    char pad_19[0x7];
}; // Size: 0x20
#pragma pack(pop)
