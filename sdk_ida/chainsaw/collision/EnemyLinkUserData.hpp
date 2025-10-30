#pragma once
#include "..\..\System\Enum.hpp"
#include "..\..\via\physics\RequestSetColliderUserData.hpp"
#pragma pack(push, 1)
class chainsaw::collision::EnemyLinkUserData : public via::physics::RequestSetColliderUserData {
public:
    class EnemyLinkTarget__ {
    }; // Size: 0x0

    class EnemyLinkTarget : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _KeyNameHash; // 0xa0
    int32_t _AttackType; // 0xa4
    int32_t _AttackPower; // 0xa8
    int32_t _LinkTarget; // 0xac
    float _ActionWaitTime; // 0xb0
}; // Size: 0xb4
#pragma pack(pop)
