#pragma once
#include ".\AppObjectBase.hpp"
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_chainsaw::ItemCommandType_;
class System::Collections::Generic::List_1_chainsaw::ItemCommandSettingUserdata::Data_;
#pragma pack(push, 1)
class chainsaw::ItemCommandSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_chainsaw::ItemCommandType_* _ItemCommandList; // 0x10
    }; // Size: 0x18

    class Data__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::ItemCommandSettingUserdata::Data_* _Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)
