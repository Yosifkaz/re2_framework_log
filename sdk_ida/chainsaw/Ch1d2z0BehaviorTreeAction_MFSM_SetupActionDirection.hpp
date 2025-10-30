#pragma once
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1d2z0HeadUpdater;
class chainsaw::Ch1d2z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0BehaviorTreeAction_MFSM_SetupActionDirection : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class DirectionType__ {
    }; // Size: 0x0

    class DirectionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _DirectionType; // 0x28
    char pad_2c[0x4];
    chainsaw::Ch1d2z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x30
    chainsaw::Ch1d2z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
