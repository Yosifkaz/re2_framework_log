#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1e0z0BehaviorTreeAction_MFSM_BodyOut : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    int32_t _BreakParts; // 0x28
    int32_t _BreakSide; // 0x2c
    System::Guid _TrackTaskID_k__BackingField; // 0x30
}; // Size: 0x50
#pragma pack(pop)
