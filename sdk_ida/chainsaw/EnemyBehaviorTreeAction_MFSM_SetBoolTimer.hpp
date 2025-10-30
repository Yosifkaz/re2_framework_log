#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class via::userdata::VariableBoolHandle;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_SetBoolTimer : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    System::Guid _Guid; // 0x28
    via::userdata::VariableBoolHandle* _VariableBoolHandle; // 0x48
}; // Size: 0x50
#pragma pack(pop)
