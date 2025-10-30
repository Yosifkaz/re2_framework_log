#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1d2z0HeadUpdater;
class chainsaw::Ch1d2z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0BehaviorTreeAction_MFSM_RotateTentacle : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1d2z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x28
    chainsaw::Ch1d2z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x30
    int32_t _UpdateType_k__BackingField; // 0x38
    char pad_3c[0x4];
    System::Guid _TaskGuid_k__BackingField; // 0x40
}; // Size: 0x60
#pragma pack(pop)
