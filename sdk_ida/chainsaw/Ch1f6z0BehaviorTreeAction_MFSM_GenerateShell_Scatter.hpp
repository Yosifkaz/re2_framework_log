#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1f6z0HeadUpdater;
class chainsaw::Ch1f6z0BulletShellGenerator;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0BehaviorTreeAction_MFSM_GenerateShell_Scatter : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1f6z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x28
    chainsaw::Ch1f6z0BulletShellGenerator* _BulletShellGenerator_k__BackingField; // 0x30
    System::Guid _TaskGuid_k__BackingField; // 0x38
}; // Size: 0x58
#pragma pack(pop)
