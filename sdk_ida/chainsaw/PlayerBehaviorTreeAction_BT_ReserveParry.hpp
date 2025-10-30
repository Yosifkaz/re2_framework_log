#pragma once
#include ".\PlayerBehaviorTreeAction_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_BT_ReserveParry : public chainsaw::PlayerBehaviorTreeAction_Base {
public:
    bool _CheckParryOption; // 0x30
}; // Size: 0x31
#pragma pack(pop)
