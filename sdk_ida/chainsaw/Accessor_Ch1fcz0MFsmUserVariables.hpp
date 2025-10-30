#pragma once
#include ".\AppObjectBase.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::Accessor_Ch1fcz0MFsmUserVariables : public chainsaw::AppObjectBase {
public:
    via::userdata::Variable* _StateEnd; // 0x10
    via::userdata::Variable* _EnableLadderUp; // 0x18
    via::userdata::Variable* _Success; // 0x20
    via::userdata::Variable* _NextSuccess; // 0x28
    via::userdata::Variable* _NextFail; // 0x30
    via::userdata::Variable* _NextActionState; // 0x38
    via::userdata::Variable* _NextSuccess2; // 0x40
    via::userdata::Variable* _AttackHitNext; // 0x48
    via::userdata::Variable* _IsPlAvoid; // 0x50
    via::userdata::Variable* _NowShieldState; // 0x58
}; // Size: 0x60
#pragma pack(pop)
