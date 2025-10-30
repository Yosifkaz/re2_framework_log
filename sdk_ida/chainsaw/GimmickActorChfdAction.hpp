#pragma once
#include ".\GimmickActorActionDataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GimmickActorChfdAction : public chainsaw::AppObjectBase {
public:
    class DataDummyIdle : public chainsaw::GimmickActorActionDataBase {
    public:
        int32_t type; // 0x10
    }; // Size: 0x14

    class DataAttackH : public chainsaw::GimmickActorActionDataBase {
    public:
        int32_t type; // 0x10
    }; // Size: 0x14

    int32_t _Kind; // 0x10
    char pad_14[0x4];
    chainsaw::GimmickActorActionDataBase* _Data; // 0x18
}; // Size: 0x20
#pragma pack(pop)
