#pragma once
#include "..\via\RangeI.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1c0BodyUpdaterCommon;
class chainsaw::Ch1c0z1HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_CallEmptyGroupParasite_CP11 : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class CallType__ {
    }; // Size: 0x0

    class CallType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t callType; // 0x28
    via::RangeI _CallNumRange; // 0x2c
    char pad_44[0x4];
    chainsaw::Ch1c0BodyUpdaterCommon* ch1c0Body; // 0x48
    chainsaw::Ch1c0z1HeadUpdater* ch1c0Head; // 0x50
    bool executionTrigger; // 0x58
    char pad_59[0x7];
}; // Size: 0x60
#pragma pack(pop)
