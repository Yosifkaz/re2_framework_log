#pragma once
#include "..\System\Guid.hpp"
#include ".\Ch1d4z0BehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PlayerHeadUpdater;
class via::userdata::VariableIntHandle;
class via::userdata::VariableBoolHandle;
class chainsaw::character::ch1d4z0::GrappleSettings;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0BehaviorTreeAction_CheckEscapeGrapple : public chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_Base {
public:
    class DisabledBit__ {
    }; // Size: 0x0

    class DisabledBit : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    int32_t Type; // 0x50
    char pad_54[0x4];
    System::Guid EscapePushFlag; // 0x58
    bool UseSequence; // 0x78
    char pad_79[0x7];
    chainsaw::PlayerHeadUpdater* _PlayerHeadUpdater_k__BackingField; // 0x80
    via::userdata::VariableBoolHandle* _PushHandle_k__BackingField; // 0x88
    via::userdata::VariableIntHandle* _VariationHandle_k__BackingField; // 0x90
    chainsaw::character::ch1d4z0::GrappleSettings* _Settings_k__BackingField; // 0x98
    float _PushCount_k__BackingField; // 0xa0
    bool _EnabledInput_k__BackingField; // 0xa4
    bool _Finished_k__BackingField; // 0xa5
    bool _ForbidKnife_k__BackingField; // 0xa6
    bool _ForbidPush_k__BackingField; // 0xa7
    bool _SucceedKnife_k__BackingField; // 0xa8
    char pad_a9[0x3];
    uint32_t Disabled; // 0xac
}; // Size: 0xb0
#pragma pack(pop)
