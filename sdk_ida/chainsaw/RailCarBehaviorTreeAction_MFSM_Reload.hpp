#pragma once
#include ".\RailCarBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::PlayerBaseContext;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::RailCarBehaviorTreeAction_MFSM_Reload : public chainsaw::RailCarBehaviorTreeAction_MFSM_Base {
public:
    int32_t _LayerIndex_k__BackingField; // 0x58
    char pad_5c[0x4];
    via::motion::Motion* _Motion_k__BackingField; // 0x60
    bool _Executed_k__BackingField; // 0x68
    char pad_69[0x7];
    chainsaw::PlayerBaseContext* _PlayerContext_k__BackingField; // 0x70
}; // Size: 0x78
#pragma pack(pop)
