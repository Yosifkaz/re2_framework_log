#pragma once
#include ".\PlayerBehaviorTreeCondition_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_CheckState : public chainsaw::PlayerBehaviorTreeCondition_Base {
public:
    uint64_t State; // 0x40
    bool CheckPrevFrame; // 0x48
    char pad_49[0x7];
}; // Size: 0x50
#pragma pack(pop)
