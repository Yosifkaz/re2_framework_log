#pragma once
#include "..\..\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::shop::CustomUnlockData::Data_;
#pragma pack(push, 1)
class chainsaw::gui::shop::CustomUnlockData : public chainsaw::AppObjectBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t _CustomCategory_k__BackingField; // 0x10
        int32_t _UnlockLevel_k__BackingField; // 0x14
    }; // Size: 0x18

    class Data__ {
    }; // Size: 0x0

    uint32_t _Hash_k__BackingField; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::List_1_chainsaw::gui::shop::CustomUnlockData::Data_* _Datas; // 0x18
}; // Size: 0x20
#pragma pack(pop)
