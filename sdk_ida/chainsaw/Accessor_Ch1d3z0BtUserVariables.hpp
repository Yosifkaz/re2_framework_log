#pragma once
#include ".\AppObjectBase.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::Accessor_Ch1d3z0BtUserVariables : public chainsaw::AppObjectBase {
public:
    via::userdata::Variable* _IsUnderWater; // 0x10
    via::userdata::Variable* _IsFlying; // 0x18
    via::userdata::Variable* _TooClose; // 0x20
    via::userdata::Variable* _TooFar; // 0x28
    via::userdata::Variable* _IsAttacker; // 0x30
    via::userdata::Variable* _IsForceMoving; // 0x38
    via::userdata::Variable* _ForceAttack; // 0x40
    via::userdata::Variable* _CanCamouflageThink; // 0x48
    via::userdata::Variable* _IsCamouflageThinking; // 0x50
    via::userdata::Variable* _IsReadyToCamouflage; // 0x58
    via::userdata::Variable* _HasGroupInstruction; // 0x60
    via::userdata::Variable* _IsGroupAttacker; // 0x68
    via::userdata::Variable* _CanGroupAttack; // 0x70
}; // Size: 0x78
#pragma pack(pop)
