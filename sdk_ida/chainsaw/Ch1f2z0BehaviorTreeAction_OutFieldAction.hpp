#pragma once
#include ".\Ch1f2z0BehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f2z0BehaviorTreeAction_OutFieldAction : public chainsaw::Ch1f2z0BehaviorTreeAction_MFSM_Base {
public:
    bool _Execute_k__BackingField; // 0x60
    bool StopNavigation; // 0x61
    bool RestartNavigation; // 0x62
    bool ClearWarpTarget; // 0x63
    bool UseSequence; // 0x64
}; // Size: 0x65
#pragma pack(pop)
