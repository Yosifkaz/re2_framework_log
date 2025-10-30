#pragma once
#include ".\ReNetUnitBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::ReNetUnit_BonusMenuData::Unit_;
#pragma pack(push, 1)
class chainsaw::ReNetUnit_BonusMenuData : public chainsaw::ReNetUnitBase {
public:
    class Unit : public chainsaw::AppObjectBase {
    public:
        int32_t Type; // 0x10
        char pad_14[0x4];
        int64_t Time; // 0x18
    }; // Size: 0x20

    class Unit__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::ReNetUnit_BonusMenuData::Unit_* _Datas; // 0x10
    int32_t _CurrType; // 0x18
    char pad_1c[0x4];
    uint64_t _CurrStartTime; // 0x20
}; // Size: 0x28
#pragma pack(pop)
