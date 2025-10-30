#pragma once
#include "..\System\Guid.hpp"
#include ".\Ch1d4z0BehaviorTreeAction_MFSM_Base.hpp"
class via::userdata::VariableBoolHandle;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_UpdateMoveType : public chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_Base {
public:
    int32_t MoveType; // 0x50
    float UpdateInterval; // 0x54
    System::Guid ModeChange; // 0x58
    bool _Executed; // 0x78
    char pad_79[0x7];
}; // Size: 0x80
#pragma pack(pop)
