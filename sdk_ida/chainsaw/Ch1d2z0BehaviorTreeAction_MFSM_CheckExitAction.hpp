#pragma once
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1d2z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0BehaviorTreeAction_MFSM_CheckExitAction : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class CheckType__ {
    }; // Size: 0x0

    class CheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CheckType; // 0x28
    char pad_2c[0x4];
    chainsaw::Ch1d2z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)
