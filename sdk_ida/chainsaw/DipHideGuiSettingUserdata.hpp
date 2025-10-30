#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::DipHideGuiSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t _GuiType; // 0x10
    }; // Size: 0x14

    class Data__ {
    }; // Size: 0x0

    chainsaw::DipHideGuiSettingUserdata::Data__* _Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)
