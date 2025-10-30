#pragma once
#include ".\BehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::EnemyBodyUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehabviorTreeAction_MFSM_RequestActionEnd : public chainsaw::BehaviorTreeActionBase {
public:
    class EndCheckMethod__ {
    }; // Size: 0x0

    class EndCheckMethod : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CheckType; // 0x20
    float _Frame; // 0x24
    uint32_t _CurrentActionNameHash_k__BackingField; // 0x28
    bool _Executed_k__BackingField; // 0x2c
    char pad_2d[0x3];
    chainsaw::EnemyBodyUpdater* _Updater_k__BackingField; // 0x30
    int32_t _LayerNo_k__BackingField; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
