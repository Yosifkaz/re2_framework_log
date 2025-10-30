#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
class Data_;
class Data;
class System::Collections::Generic::List_1_chainsaw::DialogEmoteSettingUserData_;
#pragma pack(push, 1)
class chainsaw::DialogEmoteSettingListUserData : public chainsaw::AppUserdataBase {
public:
    class __c__DisplayClass4_0 {
    public:
        char pad_0[0x10];
        System::Guid guid; // 0x10
    }; // Size: 0x30

    System::Collections::Generic::List_1_chainsaw::DialogEmoteSettingUserData_* _DialogDataList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
