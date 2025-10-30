#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_AdjustTerrainAction : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    int32_t _Timing; // 0x30
    uint32_t _JumpAction; // 0x34
    System::Guid _TaskGuid_k__BackingField; // 0x38
    char pad_58[0x8];
    via::vec3 StartPos; // 0x60
    float AdjustTime; // 0x7c
    float AdjustOffset; // 0x80
    char pad_84[0xc];
}; // Size: 0x90
#pragma pack(pop)
