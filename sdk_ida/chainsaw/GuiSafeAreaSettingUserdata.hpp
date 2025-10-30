#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GuiSafeAreaSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class SafeAreaApplyData : public chainsaw::AppObjectBase {
    public:
        int32_t _GuiType; // 0x10
    }; // Size: 0x14

    class SafeAreaApplyData__ {
    }; // Size: 0x0

    chainsaw::GuiSafeAreaSettingUserdata::SafeAreaApplyData__* _Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)
