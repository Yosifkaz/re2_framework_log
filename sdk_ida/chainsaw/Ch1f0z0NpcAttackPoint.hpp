#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f0z0NpcAttackPoint : public chainsaw::AppBehaviorBase {
public:
    class NpcAttackPointClass : public via::clr::ManagedObject {
    public:
        via::vec3 PlayerAreaPosition; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    class NpcAttackPointClass__ {
    }; // Size: 0x0

    chainsaw::Ch1f0z0NpcAttackPoint::NpcAttackPointClass__* _NpcAttackPoint; // 0x50
    int32_t _StageID; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
