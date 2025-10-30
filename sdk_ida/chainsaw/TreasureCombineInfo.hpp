#pragma once
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::TreasureCombineInfo::Data_;
#pragma pack(push, 1)
class chainsaw::TreasureCombineInfo : public chainsaw::AppObjectBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t _Position; // 0x10
        int32_t _Shape; // 0x14
        int32_t _CombinedItemId; // 0x18
    }; // Size: 0x1c

    class Data__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::TreasureCombineInfo::Data_* _Datas; // 0x10
}; // Size: 0x18
#pragma pack(pop)
