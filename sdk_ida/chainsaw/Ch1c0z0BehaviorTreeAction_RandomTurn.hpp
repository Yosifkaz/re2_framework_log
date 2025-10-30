#pragma once
#include ".\Ch1c0z0BehaviorTreeAction_CommonBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_RandomTurn : public chainsaw::Ch1c0z0BehaviorTreeAction_CommonBase {
public:
    class TurnDir__ {
    }; // Size: 0x0

    class TurnType__ {
    }; // Size: 0x0

    class TurnDir : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TurnType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x28
#pragma pack(pop)
