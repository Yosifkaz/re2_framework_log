#pragma once
#include "..\via\vec3.hpp"
#include ".\EnemySpawnParam.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::VariableColliderShape__;
#pragma pack(push, 1)
class chainsaw::Ch8g2z0SpawnParam : public chainsaw::EnemySpawnParam {
public:
    class EscapePointClass : public via::clr::ManagedObject {
    public:
        via::vec3 EscapePosition; // 0x10
        char pad_2c[0x10];
    }; // Size: 0x3c

    uint32_t _MontageID; // 0x230
    char pad_234[0x4];
    chainsaw::Ch8g2z0SpawnParam::EscapePointClass* EscapePoint; // 0x238
    bool _ForceItem; // 0x240
    bool _UseArea; // 0x241
    char pad_242[0x6];
    chainsaw::VariableColliderShape__* _Area; // 0x248
}; // Size: 0x250
#pragma pack(pop)
