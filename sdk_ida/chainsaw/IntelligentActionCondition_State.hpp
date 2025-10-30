#pragma once
#include ".\IntelligentActionConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::IntelligentActionCondition_State : public chainsaw::IntelligentActionConditionBase {
public:
    int32_t _CollectType; // 0x10
    char pad_14[0x4];
    uint64_t _State; // 0x18
    uint64_t _PartnerState; // 0x20
}; // Size: 0x28
#pragma pack(pop)
