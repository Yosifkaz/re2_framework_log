#pragma once
#include ".\EnemyStateBase.hpp"
class chainsaw::Ch1c0StateDriverCommon;
class chainsaw::EnemyStateUnit__;
#pragma pack(push, 1)
class chainsaw::Ch1c0MainStateBase : public chainsaw::EnemyStateBase {
public:
    char pad_10[0x18];
    chainsaw::Ch1c0StateDriverCommon* _OwnerStateDriver_k__BackingField; // 0x28
    chainsaw::EnemyStateUnit__* _SubStateTable_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)
