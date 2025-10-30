#pragma once
#include ".\EnemyBehaviorTreeCondition_MFSM_Base.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_CheckLastDamageAttackKey : public chainsaw::EnemyBehaviorTreeCondition_MFSM_Base {
public:
    class Data : public via::clr::ManagedObject {
    public:
        System::String* _KeyName; // 0x10
        uint32_t _KeyNameHash; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class Data__ {
    }; // Size: 0x0

    chainsaw::EnemyBehaviorTreeCondition_CheckLastDamageAttackKey::Data__* _CheckData; // 0x38
}; // Size: 0x40
#pragma pack(pop)
