#pragma once
#include ".\PlayerBehaviorTreeCondition_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_CheckEnableSwitchAmmo : public chainsaw::PlayerBehaviorTreeCondition_Base {
public:
    int32_t _Direction; // 0x40
}; // Size: 0x44
#pragma pack(pop)
