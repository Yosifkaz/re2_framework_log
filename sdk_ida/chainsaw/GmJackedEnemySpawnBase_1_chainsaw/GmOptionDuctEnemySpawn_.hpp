#pragma once
#include "..\GmJackedEnemySpawnBase_1\BaseRoutineType_chainsaw\GmOptionDuctEnemySpawn_.hpp"
class via::GameObject;
class chainsaw::ContextID;
class chainsaw::MotionJackSupplier;
class chainsaw::GmOptionDuctEnemySpawn;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::GmJackedEnemySpawnBase_1_chainsaw::GmOptionDuctEnemySpawn_ {
public:
    char pad_0[0x90];
    chainsaw::GmJackedEnemySpawnBase_1::BaseRoutineType_chainsaw::GmOptionDuctEnemySpawn_ _BaseRoutine; // 0x90
    char pad_a4[0x4];
    chainsaw::CharacterContext* _CharContext; // 0xa8
    via::GameObject* _CharBody; // 0xb0
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xb8
}; // Size: 0xc0
#pragma pack(pop)
