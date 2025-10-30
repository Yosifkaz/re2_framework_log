#pragma once
class chainsaw::GimmickActorCha3Action;
class chainsaw::GimmickActorCondition;
#pragma pack(push, 1)
class chainsaw::GimmickActorSelectActionData_1_chainsaw::GimmickActorCha3Action_ {
public:
    char pad_0[0x10];
    chainsaw::GimmickActorCha3Action* Action; // 0x10
    chainsaw::GimmickActorCondition* Condition; // 0x18
    uint8_t ActionPrio; // 0x20
    bool ActionEndNotify; // 0x21
}; // Size: 0x22
#pragma pack(pop)
