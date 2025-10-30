#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class via::Prefab;
#pragma pack(push, 1)
class chainsaw::EnemyMotionBankAttacherMercenariesUserData : public chainsaw::AppUserdataBase {
public:
    class PrefabPerPlayer : public chainsaw::AppObjectBase {
    public:
        int32_t _PlayerID; // 0x10
        char pad_14[0x4];
        via::Prefab* _AttacherPrefab; // 0x18
    }; // Size: 0x20

    class PrefabPerPlayer__ {
    }; // Size: 0x0

    class DataPerEnemy : public chainsaw::AppObjectBase {
    public:
        int32_t _EnemyID; // 0x10
        char pad_14[0x4];
        chainsaw::EnemyMotionBankAttacherMercenariesUserData::PrefabPerPlayer__* _PrefabPerPlayer; // 0x18
    }; // Size: 0x20

    class DataPerEnemy__ {
    }; // Size: 0x0

    chainsaw::EnemyMotionBankAttacherMercenariesUserData::DataPerEnemy__* _Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)
