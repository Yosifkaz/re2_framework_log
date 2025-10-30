#pragma once
#include ".\AppObjectBase.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::Accessor_Ch1d2z0BtUserVariables : public chainsaw::AppObjectBase {
public:
    via::userdata::Variable* _TentacleActivated; // 0x10
    via::userdata::Variable* _IsForceMoving; // 0x18
    via::userdata::Variable* _IsReadyForceEject; // 0x20
    via::userdata::Variable* _HasGroupInstruction; // 0x28
    via::userdata::Variable* _IsGroupAttacker; // 0x30
    via::userdata::Variable* _CanGroupAttack; // 0x38
    via::userdata::Variable* _AttackMissed; // 0x40
}; // Size: 0x48
#pragma pack(pop)
