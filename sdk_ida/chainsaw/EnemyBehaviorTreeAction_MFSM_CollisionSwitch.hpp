#pragma once
#include "..\System\Enum.hpp"
#include ".\EnemyCommonActionBase.hpp"
class System::String;
class via::physics::RequestSetCollider;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_CollisionSwitch : public chainsaw::EnemyCommonActionBase {
public:
    class CollisionType__ {
    }; // Size: 0x0

    class CollisionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::physics::RequestSetCollider* requestSetCollider; // 0x48
    uint32_t collisionID; // 0x50
    bool isEnableCollision; // 0x54
    char pad_55[0x3];
}; // Size: 0x58
#pragma pack(pop)
