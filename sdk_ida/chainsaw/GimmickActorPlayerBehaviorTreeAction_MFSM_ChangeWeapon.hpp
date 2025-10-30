#pragma once
#include ".\GimmickActorPlayerBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::GimmickActorPlayerBehaviorTreeAction_MFSM_ChangeWeapon : public chainsaw::GimmickActorPlayerBehaviorTreeAction_MFSM_Base {
public:
    class ChangeType__ {
    }; // Size: 0x0

    class ChangeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Type; // 0x28
    int32_t _ChangeWeaponID; // 0x2c
}; // Size: 0x30
#pragma pack(pop)
