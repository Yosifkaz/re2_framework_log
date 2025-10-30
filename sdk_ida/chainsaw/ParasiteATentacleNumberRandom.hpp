#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ParasiteATentacleNumberRandom : public chainsaw::AppObjectBase {
public:
    class RandomTable : public chainsaw::AppObjectBase {
    public:
        int32_t TentacleNumber; // 0x10
        float Weight; // 0x14
    }; // Size: 0x18

    class RandomTable__ {
    }; // Size: 0x0

    chainsaw::ParasiteATentacleNumberRandom::RandomTable__* _DataTable; // 0x10
}; // Size: 0x18
#pragma pack(pop)
