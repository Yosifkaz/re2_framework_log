#pragma once
#include "..\via\OBB.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::ContextID_;
class System::Collections::Generic::List_1_chainsaw::CustomLevel_EnemyThinkOff::Area_;
class System::Collections::Generic::List_1_chainsaw::EnemyBaseContext_;
class Param;
#pragma pack(push, 1)
class chainsaw::CustomLevel_EnemyThinkOff : public chainsaw::AppBehaviorBase {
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
    System::Collections::Generic::List_1_chainsaw::CustomLevel_EnemyThinkOff::Area_* _SafeArea; // 0x58
    System::Collections::Generic::List_1_chainsaw::ContextID_* _SafeContextID; // 0x60
    bool _UseTimeLimit; // 0x68
    char pad_69[0x3];
    float _TimeLimit; // 0x6c
    System::Guid _VillageWarEndFlag; // 0x70
    System::Collections::Generic::List_1_chainsaw::EnemyBaseContext_* _ThinkOffContexts; // 0x90
    chainsaw::CheckFlagSettings::Param* _StartFlag; // 0x98
    chainsaw::CheckFlagSettings::Param* _EndFlag; // 0xa0
    bool _ForceEndTimerMode; // 0xa8
    char pad_a9[0x7];
}; // Size: 0xb0
#pragma pack(pop)
