#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1f6z0HeadUpdater;
class chainsaw::Ch1f6z0BodyUpdater;
class System::Collections::Generic::List_1_via::vec3_;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0BehaviorTreeAction_MFSM_GenerateShell_Grenade : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1f6z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x28
    chainsaw::Ch1f6z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x30
    float _IntervalLength_k__BackingField; // 0x38
    char pad_3c[0x4];
    System::Collections::Generic::List_1_via::vec3_* _GeneratedPositions_k__BackingField; // 0x40
    System::Guid _TaskGuid_k__BackingField; // 0x48
}; // Size: 0x68
#pragma pack(pop)
