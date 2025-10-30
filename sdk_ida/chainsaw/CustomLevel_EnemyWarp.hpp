#pragma once
#include "..\via\OBB.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::CustomLevel_EnemyWarp::Area_;
class System::Collections::Generic::List_1_via::vec3_;
class System::Collections::Generic::List_1_chainsaw::ContextID_;
class Param;
class System::Collections::Generic::List_1_chainsaw::EnemyBaseContext_;
#pragma pack(push, 1)
class chainsaw::CustomLevel_EnemyWarp : public chainsaw::AppBehaviorBase {
public:
    class Area : public chainsaw::AppObjectBase {
    public:
        via::OBB Box; // 0x10
    }; // Size: 0x7c

    class Area__ {
    }; // Size: 0x0

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CharacterKind; // 0x50
    char pad_54[0x4];
    System::Collections::Generic::List_1_chainsaw::CustomLevel_EnemyWarp::Area_* _WarpArea; // 0x58
    System::Collections::Generic::List_1_via::vec3_* _WarpPoint; // 0x60
    System::Guid _VillageWarEndFlag; // 0x68
    chainsaw::CheckFlagSettings::Param* _StartFlag; // 0x88
    float _WarpTimer; // 0x90
    char pad_94[0x4];
    System::Collections::Generic::List_1_chainsaw::EnemyBaseContext_* _WarpEnemies; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
