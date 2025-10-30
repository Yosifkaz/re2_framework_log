#pragma once
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::TreasureCombineBonusInfo::Data_;
#pragma pack(push, 1)
class chainsaw::TreasureCombineBonusInfo : public chainsaw::AppObjectBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t Genre; // 0x10
        int32_t BonusType; // 0x14
        int32_t BonusPercentage; // 0x18
    }; // Size: 0x1c

    class Data__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::TreasureCombineBonusInfo::Data_* _Datas; // 0x10
}; // Size: 0x18
#pragma pack(pop)
