#pragma once
#include ".\AppObjectBase.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::Accessor_Ch4faBtUserVariables : public chainsaw::AppObjectBase {
public:
    via::userdata::Variable* _IsSurpriseAttack; // 0x10
    via::userdata::Variable* _IsThrowAttack; // 0x18
    via::userdata::Variable* _IsJumpAttack; // 0x20
}; // Size: 0x28
#pragma pack(pop)
