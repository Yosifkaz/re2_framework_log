#pragma once
#include ".\BehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::NameHash;
class chainsaw::IContextAccessor;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_NotifyRoleActionEnd : public chainsaw::BehaviorTreeActionBase {
public:
    class NotifyTiming__ {
    }; // Size: 0x0

    class NotifyTiming : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::NameHash* _Action; // 0x20
    int32_t _Timing; // 0x28
    char pad_2c[0x4];
    chainsaw::IContextAccessor* _ContextAccessor_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)
