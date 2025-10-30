#pragma once
#include ".\AppObjectBase.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::Accessor_Ch8g2z0BtUserVariables : public chainsaw::AppObjectBase {
public:
    via::userdata::Variable* _IsAttacked; // 0x10
    via::userdata::Variable* _IsIdle; // 0x18
    via::userdata::Variable* _IsAttack; // 0x20
    via::userdata::Variable* _IsWater; // 0x28
    via::userdata::Variable* _IsNotSlope; // 0x30
}; // Size: 0x38
#pragma pack(pop)
