#pragma once
#include "..\System\Guid.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_Damage : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    float _WallHitDistance; // 0x30
    char pad_34[0x4];
    System::Guid _TaskGuid_k__BackingField; // 0x38
}; // Size: 0x58
#pragma pack(pop)
