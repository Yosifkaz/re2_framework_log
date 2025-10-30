#pragma once
#include ".\BehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::EnemyBaseContext;
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_ActionTimer : public chainsaw::BehaviorTreeActionBase {
public:
    class ReturnState__ {
    }; // Size: 0x0

    class ReturnState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _UseFixCountRankParamUserData; // 0x20
    char pad_21[0x3];
    float _FixCountMax; // 0x24
    float _RandomCountMax; // 0x28
    char pad_2c[0x4];
    chainsaw::NameHash* _FixCountRankParamKeyName; // 0x30
    chainsaw::NameHash* _RandomCountRankParamKeyName; // 0x38
    int32_t _ReturnState; // 0x40
    float timeCount; // 0x44
    float timeCountMax; // 0x48
    char pad_4c[0x4];
    chainsaw::EnemyBaseContext* EmContext; // 0x50
}; // Size: 0x58
#pragma pack(pop)
