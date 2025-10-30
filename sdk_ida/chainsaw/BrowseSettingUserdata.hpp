#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::BrowseData__;
#pragma pack(push, 1)
class chainsaw::BrowseSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class __c__DisplayClass5_0 {
    public:
        char pad_0[0x10];
        int32_t Key; // 0x10
    }; // Size: 0x14

    chainsaw::BrowseData__* _DataList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
