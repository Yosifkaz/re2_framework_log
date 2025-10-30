#pragma once
#include ".\AppGuiObjectBase.hpp"
#include "..\..\System\Enum.hpp"
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::gui::CommonGaugeGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class PlayDirection__ {
    }; // Size: 0x0

    class PlayDirection : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _CurrTargetFrame_k__BackingField; // 0x10
    int32_t _CurrPlayDirection_k__BackingField; // 0x14
    float _CurrPlaySpeed_k__BackingField; // 0x18
    float _CurrWaitTimeSec_k__BackingField; // 0x1c
    float _RemainingWaitTimeSec_k__BackingField; // 0x20
    char pad_24[0x4];
    via::gui::Panel* _RootPanel; // 0x28
}; // Size: 0x30
#pragma pack(pop)
