#pragma once
#include "..\System\Guid.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_DryFire : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    bool _Executed_k__BackingField; // 0x30
    char pad_31[0x7];
    System::Guid _CheckFlag; // 0x38
}; // Size: 0x58
#pragma pack(pop)
