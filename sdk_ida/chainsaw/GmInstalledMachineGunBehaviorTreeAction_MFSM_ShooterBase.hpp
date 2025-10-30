#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::GmInstalledMachineGun;
class chainsaw::Accessor_InstalledMachineGun_Shooter_FsmUserVariables;
#pragma pack(push, 1)
class chainsaw::GmInstalledMachineGunBehaviorTreeAction_MFSM_ShooterBase : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::GmInstalledMachineGun* _GmIMGun; // 0x28
    chainsaw::Accessor_InstalledMachineGun_Shooter_FsmUserVariables* _MotFsmUserVariables; // 0x30
}; // Size: 0x38
#pragma pack(pop)
