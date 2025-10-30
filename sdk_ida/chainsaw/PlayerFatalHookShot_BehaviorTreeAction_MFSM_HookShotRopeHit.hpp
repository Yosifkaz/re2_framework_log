#pragma once
#include ".\PlayerFatalHookShot_BehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Guid.hpp"
class chainsaw::NameHash;
class chainsaw::AsyncCastRay;
class System::Collections::Generic::List_1_chainsaw::CastResult_;
class via::Joint;
class via::userdata::VariableBoolHandle;
#pragma pack(push, 1)
class chainsaw::PlayerFatalHookShot_BehaviorTreeAction_MFSM_HookShotRopeHit : public chainsaw::PlayerFatalHookShot_BehaviorTreeAction_MFSM_Base {
public:
    System::Guid Flag; // 0x48
    float TimeOutTime; // 0x68
    bool Requested; // 0x6c
    char pad_6d[0x3];
    chainsaw::AsyncCastRay* Cast; // 0x70
    via::Joint* StartJoint; // 0x78
    via::Joint* EndJoint; // 0x80
    via::userdata::VariableBoolHandle* FlagHandle; // 0x88
    float TimeOutTimer; // 0x90
    char pad_94[0x4];
    System::Collections::Generic::List_1_chainsaw::CastResult_* Results; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
