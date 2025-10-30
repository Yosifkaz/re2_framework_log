#pragma once
#include "..\via\Range.hpp"
#include ".\PlayerBehaviorTreeAction_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_RequestBrush : public chainsaw::PlayerBehaviorTreeAction_Base {
public:
    via::Range _DelayTime; // 0x30
}; // Size: 0x48
#pragma pack(pop)
