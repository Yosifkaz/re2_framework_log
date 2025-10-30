#pragma once
#include ".\ReNetUnitBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class System::Collections::Generic::List_1_chainsaw::ReNetUnit_BossClearData::Unit_;
#pragma pack(push, 1)
class chainsaw::ReNetUnit_BossClearData : public chainsaw::ReNetUnitBase {
public:
    class Unit : public chainsaw::AppObjectBase {
    public:
        System::String* EnemyId; // 0x10
        int64_t ClearTime; // 0x18
    }; // Size: 0x20

    class Unit__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::ReNetUnit_BossClearData::Unit_* _Datas; // 0x10
}; // Size: 0x18
#pragma pack(pop)
