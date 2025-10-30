#pragma once
#include ".\AppObjectBase.hpp"
#include ".\GimmickActorActionDataBase.hpp"
class chainsaw::GimmickActorTarget;
#pragma pack(push, 1)
class chainsaw::GimmickActorCha0Action : public chainsaw::AppObjectBase {
public:
    class DataJump : public chainsaw::GimmickActorActionDataBase {
    public:
        chainsaw::GimmickActorTarget* Target; // 0x10
    }; // Size: 0x18

    class DataAttackWp4001 : public chainsaw::GimmickActorActionDataBase {
    public:
        chainsaw::GimmickActorTarget* Target; // 0x10
        float MoveSpeed; // 0x18
        float NecessarilyActionSeconds; // 0x1c
    }; // Size: 0x20

    class DataAttackWp4102 : public chainsaw::GimmickActorActionDataBase {
    public:
        chainsaw::GimmickActorTarget* Target; // 0x10
        float MoveSpeed; // 0x18
        float NecessarilyActionSeconds; // 0x1c
    }; // Size: 0x20

    class DataAttackWp4501 : public chainsaw::GimmickActorActionDataBase {
    public:
        chainsaw::GimmickActorTarget* Target; // 0x10
        float MoveSpeed; // 0x18
        float NecessarilyActionSeconds; // 0x1c
    }; // Size: 0x20

    int32_t _Kind; // 0x10
    char pad_14[0x4];
    chainsaw::GimmickActorActionDataBase* _Data; // 0x18
}; // Size: 0x20
#pragma pack(pop)
