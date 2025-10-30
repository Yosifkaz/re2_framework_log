#pragma once
class chainsaw::GimmickActorChf8Action;
class chainsaw::GimmickActorCondition;
#pragma pack(push, 1)
class chainsaw::GimmickActorSelectActionData_1_chainsaw::GimmickActorChf8Action_ {
public:
    char pad_0[0x10];
    chainsaw::GimmickActorChf8Action* Action; // 0x10
    chainsaw::GimmickActorCondition* Condition; // 0x18
    uint8_t ActionPrio; // 0x20
    bool ActionEndNotify; // 0x21
}; // Size: 0x22
#pragma pack(pop)
