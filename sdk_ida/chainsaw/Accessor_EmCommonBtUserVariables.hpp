#pragma once
#include ".\AppObjectBase.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::Accessor_EmCommonBtUserVariables : public chainsaw::AppObjectBase {
public:
    via::userdata::Variable* _LoseTarget; // 0x10
    via::userdata::Variable* _Attention; // 0x18
    via::userdata::Variable* _Searching; // 0x20
    via::userdata::Variable* _FindTarget; // 0x28
    via::userdata::Variable* _AttackEnable; // 0x30
    via::userdata::Variable* _ForceMove; // 0x38
    via::userdata::Variable* _ThinkEnable; // 0x40
    via::userdata::Variable* _IsLive; // 0x48
    via::userdata::Variable* _IsRoleMode; // 0x50
    via::userdata::Variable* _IsForceMoveHomecoming; // 0x58
    via::userdata::Variable* _IsForceMoveUnreachable; // 0x60
}; // Size: 0x68
#pragma pack(pop)
