#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GuiInputManagerSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class GuiInputIntervalData : public chainsaw::AppObjectBase {
    public:
        float IntervalSec1st; // 0x10
        float IntervalSec2nd; // 0x14
    }; // Size: 0x18

    class GuiInputIntervalCommandData : public chainsaw::GuiInputManagerSettingUserdata::GuiInputIntervalData {
    public:
        uint32_t CommandType; // 0x18
    }; // Size: 0x1c

    class GuiInputIntervalCommandData__ {
    }; // Size: 0x0

    class GuiInputIntervalModeData : public chainsaw::AppObjectBase {
    public:
        int32_t Mode; // 0x10
        char pad_14[0x4];
        chainsaw::GuiInputManagerSettingUserdata::GuiInputIntervalData* _IntervalData; // 0x18
        chainsaw::GuiInputManagerSettingUserdata::GuiInputIntervalCommandData__* _CommandIntervalDatas; // 0x20
    }; // Size: 0x28

    class GuiInputIntervalModeData__ {
    }; // Size: 0x0

    chainsaw::GuiInputManagerSettingUserdata::GuiInputIntervalModeData__* _Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)
