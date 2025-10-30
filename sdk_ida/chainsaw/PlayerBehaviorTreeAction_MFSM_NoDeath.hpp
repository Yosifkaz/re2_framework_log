#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_NoDeath : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    class Type__ {
    }; // Size: 0x0

    class Type : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _State; // 0x30
    bool _Enable; // 0x34
    char pad_35[0x3];
}; // Size: 0x38
#pragma pack(pop)
