#pragma once
#include ".\PlayerBehaviorTreeAction_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_ExecSwitchAmmo : public chainsaw::PlayerBehaviorTreeAction_Base {
public:
    int32_t _Direction; // 0x30
}; // Size: 0x34
#pragma pack(pop)
