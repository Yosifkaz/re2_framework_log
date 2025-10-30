#pragma once
#include "..\System\Guid.hpp"
#include ".\EnemyBehaviorTreeAction_MFSM_CheckEscapeGrapple.hpp"
class via::userdata::VariableBoolHandle;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0BehaviorTreeAction_MFSM_CheckEscapeGrapple : public chainsaw::EnemyBehaviorTreeAction_MFSM_CheckEscapeGrapple {
public:
    via::userdata::VariableBoolHandle* _KnifeEscapeFlagHandle; // 0x70
    System::Guid _ButtonEscapeFlag; // 0x78
}; // Size: 0x98
#pragma pack(pop)
