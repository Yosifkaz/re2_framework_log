#pragma once
#include ".\ReNetUnitBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::ReNetUnit_PhotoModeData::Unit_;
#pragma pack(push, 1)
class chainsaw::ReNetUnit_PhotoModeData : public chainsaw::ReNetUnitBase {
public:
    class Unit : public chainsaw::AppObjectBase {
    public:
        int32_t StageID; // 0x10
        int32_t Count; // 0x14
        int64_t Time; // 0x18
    }; // Size: 0x20

    class Unit__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::ReNetUnit_PhotoModeData::Unit_* _Datas; // 0x10
    int32_t _CurrStageID; // 0x18
    char pad_1c[0x4];
    uint64_t _CurrStartTime; // 0x20
    int32_t _CurrCount; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
