#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class chainsaw::collision::AttackHitUserData;
#pragma pack(push, 1)
class chainsaw::GimmickAllAttackHitUserdata : public chainsaw::AppUserdataBase {
public:
    class GimmickAtkHitUserdata : public chainsaw::AppObjectBase {
    public:
        System::String* _Name; // 0x10
        chainsaw::collision::AttackHitUserData* _Data; // 0x18
    }; // Size: 0x20

    class GimmickAtkHitUserdata__ {
    }; // Size: 0x0

    chainsaw::GimmickAllAttackHitUserdata::GimmickAtkHitUserdata__* _GimmickAtkHitUserdata; // 0x20
}; // Size: 0x28
#pragma pack(pop)
