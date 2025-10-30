#pragma once
#include ".\ReNetUnitBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::ReNetUnit_BattleData::Unit_;
class System::Collections::Generic::Dictionary_2_System::String_System::Int32_;
class System::String;
#pragma pack(push, 1)
class chainsaw::ReNetUnit_BattleData : public chainsaw::ReNetUnitBase {
public:
    class Unit : public chainsaw::AppObjectBase {
    public:
        System::String* EnemyId; // 0x10
        System::Collections::Generic::Dictionary_2_System::String_System::Int32_* DefeatCounts; // 0x18
    }; // Size: 0x20

    class Unit__ {
    }; // Size: 0x0

    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::ReNetUnit_BattleData::Unit_* _Datas; // 0x10
    int32_t _DataCount; // 0x18
    char pad_1c[0x4];
}; // Size: 0x20
#pragma pack(pop)
