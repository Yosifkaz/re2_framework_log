#pragma once
#include ".\GimmickActorCharacterUpdater.hpp"
class System::String;
class chainsaw::GimmickActorEnemyUpdater;
class chainsaw::MotionJackSupplier;
class chainsaw::GimmickActorEnemyActionSignUtility;
class System::Action;
class via::physics::RequestSetCollider;
#pragma pack(push, 1)
class chainsaw::GimmickActorEnemyUpdater : public chainsaw::GimmickActorCharacterUpdater {
public:
    class __c__DisplayClass6_0 {
    public:
        char pad_0[0x10];
        chainsaw::GimmickActorEnemyUpdater* __4__this; // 0x10
        chainsaw::GimmickActorCharacterUpdater* target; // 0x18
        System::String* key; // 0x20
        System::Action* __9__1; // 0x28
    }; // Size: 0x30

    via::physics::RequestSetCollider* _RequestSetCollider; // 0x150
    chainsaw::GimmickActorEnemyActionSignUtility* _EnemyActionSignUtility; // 0x158
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x160
}; // Size: 0x168
#pragma pack(pop)
