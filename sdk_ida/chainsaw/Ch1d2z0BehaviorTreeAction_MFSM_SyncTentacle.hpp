#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1d2z0BodyUpdater;
class chainsaw::Ch1d2z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0BehaviorTreeAction_MFSM_SyncTentacle : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class ApplyTiming__ {
    }; // Size: 0x0

    class ApplyTiming : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ApplyTiming; // 0x28
    char pad_2c[0x4];
    chainsaw::Ch1d2z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x30
    chainsaw::Ch1d2z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x38
    System::Guid _TaskGuid_k__BackingField; // 0x40
}; // Size: 0x60
#pragma pack(pop)
