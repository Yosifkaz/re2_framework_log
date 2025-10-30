#pragma once
#include ".\AppObjectBase.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::Accessor_Ch4faz1MFsmUserVariables : public chainsaw::AppObjectBase {
public:
    via::userdata::Variable* _MoveDir; // 0x10
    via::userdata::Variable* _FastWakeup; // 0x18
    via::userdata::Variable* _Frozen; // 0x20
    via::userdata::Variable* _TriggerAttack; // 0x28
    via::userdata::Variable* _RunningTurn; // 0x30
    via::userdata::Variable* _HoldFromBack; // 0x38
    via::userdata::Variable* _GeneralFlag; // 0x40
    via::userdata::Variable* _FrozenDamage; // 0x48
}; // Size: 0x50
#pragma pack(pop)
