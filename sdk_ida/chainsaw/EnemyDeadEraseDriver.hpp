#pragma once
#include "..\via\vec3.hpp"
#include ".\CharacterBodyDriver.hpp"
class chainsaw::EnemyBaseContext;
class System::Action;
class chainsaw::EnemyBodyUpdater;
class System::Collections::Generic::List_1_via::relib::render::behavior::ReLibMaterialController_;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::EnemyDeadEraseDriver : public chainsaw::CharacterBodyDriver {
public:
    chainsaw::EnemyBaseContext* _Context_k__BackingField; // 0x38
    chainsaw::EnemyBodyUpdater* _Body_k__BackingField; // 0x40
    System::Action* OnDeadEraseFinished; // 0x48
    int32_t DeadEraseState; // 0x50
    char pad_54[0xc];
    via::vec3 EraseOriginalScale; // 0x60
    char pad_7c[0x4];
    float EraseMatValue; // 0x80
    char pad_84[0x4];
    chainsaw::Timer* EraseTimer; // 0x88
}; // Size: 0x90
#pragma pack(pop)
