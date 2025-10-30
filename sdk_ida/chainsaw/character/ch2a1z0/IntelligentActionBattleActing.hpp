#pragma once
#include "..\..\IntelligentActionBase.hpp"
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::character::ch2a1z0::IntelligentActionBattleActing : public chainsaw::IntelligentActionBase {
public:
    bool _IsExecuted; // 0x18
    char pad_19[0x7];
    chainsaw::Timer* _EnableTimer; // 0x20
    chainsaw::Timer* _CancelTimer; // 0x28
    uint64_t SelectActionState; // 0x30
}; // Size: 0x38
#pragma pack(pop)
