#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ChapterStartGuiSettingUserdata;
class System::Collections::Generic::List_1_chainsaw::ChapterStartGuiSettingUserdata_;
#pragma pack(push, 1)
class chainsaw::ChapterStartGuiManager : public chainsaw::AppObjectBase {
public:
    class __c__DisplayClass10_0 {
    public:
        char pad_0[0x10];
        System::Guid startId; // 0x10
    }; // Size: 0x30

    class __c__DisplayClass7_0 {
    public:
        char pad_0[0x10];
        chainsaw::ChapterStartGuiSettingUserdata* data; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass8_0 {
    public:
        char pad_0[0x10];
        chainsaw::ChapterStartGuiSettingUserdata* data; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass9_0 {
    public:
        char pad_0[0x10];
        int32_t query; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::ChapterStartGuiSettingUserdata_* _SettingUserdata_k__BackingField; // 0x10
}; // Size: 0x18
#pragma pack(pop)
