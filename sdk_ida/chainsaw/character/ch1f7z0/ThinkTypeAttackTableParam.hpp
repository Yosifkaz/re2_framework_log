#pragma once
#include "..\..\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::character::ch1f7z0::AttackParam_;
class System::Collections::Generic::List_1_chainsaw::character::ch1f7z0::GameRankAttackTableParam_;
#pragma pack(push, 1)
class chainsaw::character::ch1f7z0::ThinkTypeAttackTableParam : public chainsaw::AppObjectBase {
public:
    int32_t _ThinkType; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::List_1_chainsaw::character::ch1f7z0::AttackParam_* _AttackList; // 0x18
    System::Collections::Generic::List_1_chainsaw::character::ch1f7z0::GameRankAttackTableParam_* _GameRankList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
