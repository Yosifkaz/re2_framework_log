#pragma once
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CharacterControllerSupporter;
class chainsaw::CharacterBodyUpdater;
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_CharacterControllerChangeRequest : public chainsaw::BehaviorTreeActionBase {
public:
    class SetTimingType__ {
    }; // Size: 0x0

    class SetTimingType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::CharacterControllerSupporter* _CharacterControllerSupporter_k__BackingField; // 0x20
    chainsaw::CharacterBodyUpdater* _BodyUpdater_k__BackingField; // 0x28
    System::Guid _TrackTaskID_k__BackingField; // 0x30
    uint32_t _Priority; // 0x50
    bool _Immediate; // 0x54
    char pad_55[0x3];
    int32_t _SetTimming; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
