#pragma once
#include ".\GimmickActorActionDataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::GimmickActorTarget;
#pragma pack(push, 1)
class chainsaw::GimmickActorChf8Action : public chainsaw::AppObjectBase {
public:
    class DataJump : public chainsaw::GimmickActorActionDataBase {
    public:
        chainsaw::GimmickActorTarget* Target; // 0x10
    }; // Size: 0x18

    class DataAttackArmD : public chainsaw::GimmickActorActionDataBase {
    public:
        chainsaw::GimmickActorTarget* Target; // 0x10
    }; // Size: 0x18

    int32_t _Kind; // 0x10
    char pad_14[0x4];
    chainsaw::GimmickActorActionDataBase* _Data; // 0x18
}; // Size: 0x20
#pragma pack(pop)
