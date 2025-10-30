#pragma once
#include ".\AppObjectBase.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::Accessor_Ch8g0z0MFsmUserVariable : public chainsaw::AppObjectBase {
public:
    via::userdata::Variable* _EndOfState; // 0x10
    via::userdata::Variable* _MoveDirection; // 0x18
    via::userdata::Variable* _IsStepFront; // 0x20
    via::userdata::Variable* _IsStepBack; // 0x28
    via::userdata::Variable* _IsStepLeft; // 0x30
    via::userdata::Variable* _IsStepRight; // 0x38
    via::userdata::Variable* _TriggerReaction; // 0x40
}; // Size: 0x48
#pragma pack(pop)
