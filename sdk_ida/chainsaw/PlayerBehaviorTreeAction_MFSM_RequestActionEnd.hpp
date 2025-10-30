#pragma once
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_RequestActionEnd : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class EndCheckMethod__ {
    }; // Size: 0x0

    class EndCheckMethod : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CheckType; // 0x28
    float _Frame; // 0x2c
    uint32_t _CurrentActionNameHash_k__BackingField; // 0x30
    bool _Executed_k__BackingField; // 0x34
    char pad_35[0x3];
    int32_t _LayerNo_k__BackingField; // 0x38
}; // Size: 0x3c
#pragma pack(pop)
