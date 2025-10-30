#pragma once
#include ".\AppObjectBase.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::Accessor_Ch1f6z0MFsmUserVariables : public chainsaw::AppObjectBase {
public:
    via::userdata::Variable* _MoveDirectionX; // 0x10
    via::userdata::Variable* _MoveDirectionY; // 0x18
    via::userdata::Variable* _IsSwinging; // 0x20
    via::userdata::Variable* _AttackDirectionX; // 0x28
    via::userdata::Variable* _AttackDirectionY; // 0x30
    via::userdata::Variable* _AttackDirectionRatioXY; // 0x38
    via::userdata::Variable* _HasPlayedDeadEvent; // 0x40
    via::userdata::Variable* _CanGrenade; // 0x48
}; // Size: 0x50
#pragma pack(pop)
