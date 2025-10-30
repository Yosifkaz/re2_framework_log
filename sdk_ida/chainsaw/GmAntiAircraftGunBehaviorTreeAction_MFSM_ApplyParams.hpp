#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::Accessor_AntiAircraftGun_FsmUserVariables;
#pragma pack(push, 1)
class chainsaw::GmAntiAircraftGunBehaviorTreeAction_MFSM_ApplyParams : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class IUserVariablesAccessor : public via::clr::ManagedObject {
    }; // Size: 0x10

    chainsaw::GmAntiAircraftGunBehaviorTreeAction_MFSM_ApplyParams::IUserVariablesAccessor* _UserVarAccessor; // 0x28
    chainsaw::Accessor_AntiAircraftGun_FsmUserVariables* _UserVariables; // 0x30
}; // Size: 0x38
#pragma pack(pop)
