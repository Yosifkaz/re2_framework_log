#pragma once
#include ".\GmQTELaserTrap.hpp"
class via::GameObject;
class chainsaw::GmQTELaserTrap2;
class chainsaw::GmOptionQTELaserTrap2;
class chainsaw::EnemyBaseContext;
class chainsaw::CharacterSpawnController;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::GmQTELaserTrap2 : public chainsaw::GmQTELaserTrap {
public:
    class __c__DisplayClass23_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmQTELaserTrap2* __4__this; // 0x10
        chainsaw::CharacterContext* cc; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    chainsaw::GmOptionQTELaserTrap2* _Option2; // 0x130
    chainsaw::EnemyBaseContext* _EmUser; // 0x138
    chainsaw::CharacterSpawnController* _ControlEmSpawner; // 0x140
    via::GameObject* _DeadColliderEmObj; // 0x148
}; // Size: 0x150
#pragma pack(pop)
