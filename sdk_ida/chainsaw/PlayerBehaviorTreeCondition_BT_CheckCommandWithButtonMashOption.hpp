#pragma once
#include ".\PlayerBehaviorTreeCondition_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_BT_CheckCommandWithButtonMashOption : public chainsaw::PlayerBehaviorTreeCondition_Base {
public:
    uint32_t _CommandType; // 0x40
}; // Size: 0x44
#pragma pack(pop)
