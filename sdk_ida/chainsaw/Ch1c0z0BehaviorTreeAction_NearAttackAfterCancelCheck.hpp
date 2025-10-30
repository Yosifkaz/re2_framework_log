#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\EnemyBehaviorTreeAction_MFSM_ActionTransition.hpp"
class chainsaw::TerrainAnalyzer;
class chainsaw::Ch1c0HeadUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_NearAttackAfterCancelCheck : public chainsaw::EnemyBehaviorTreeAction_MFSM_ActionTransition {
public:
    class InnerState__ {
    }; // Size: 0x0

    class InnerState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float InterruptDist; // 0x60
    uint32_t _InterruptKeyNameHash; // 0x64
    uint32_t _EndKeyNameHash; // 0x68
    char pad_6c[0x4];
    chainsaw::TerrainAnalyzer* __TerrainAnalyzer_k__BackingField; // 0x70
    chainsaw::Ch1c0HeadUpdaterCommon* __Head_k__BackingField; // 0x78
    System::Guid UniqueTrackTaskID; // 0x80
}; // Size: 0xa0
#pragma pack(pop)
