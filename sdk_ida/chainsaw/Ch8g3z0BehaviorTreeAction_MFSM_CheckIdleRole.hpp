#pragma once
#include "..\via\Range.hpp"
#include "..\System\Guid.hpp"
#include ".\Ch8g3z0BehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch8g3z0BehaviorTreeAction_MFSM_CheckIdleRole : public chainsaw::Ch8g3z0BehaviorTreeAction_MFSM_Base {
public:
    via::Range _CheckIntervalTime; // 0x38
    System::Guid _RoleTimeGuid; // 0x50
}; // Size: 0x70
#pragma pack(pop)
