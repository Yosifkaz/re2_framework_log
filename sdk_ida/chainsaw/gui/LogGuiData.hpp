#pragma once
#include "..\..\via\vec3.hpp"
#include "..\AppObjectBase.hpp"
#include "..\..\System\Enum.hpp"
class via::gui::Text;
class System::Collections::Generic::Dictionary_2_System::Int32_System::ValueTuple_2_System::String_chainsaw::Item12894966614179855670;
class chainsaw::gui::HoldGaugeGui;
class via::gui::Panel;
class chainsaw::gui::LogIconControl;
class chainsaw::gui::LogRequestBase;
#pragma pack(push, 1)
class chainsaw::gui::LogGuiData : public chainsaw::AppObjectBase {
public:
    class PlayState__ {
    }; // Size: 0x0

    class PlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::Dictionary_2_System::Int32_System::ValueTuple_2_System::String_chainsaw::Item12894966614179855670* CASE_ICON_DEFINITION; // 0x10
    bool _IsFinished_k__BackingField; // 0x18
    char pad_19[0x3];
    int32_t _TargetIndex_k__BackingField; // 0x1c
    float __RemainingDisplayTime_k__BackingField; // 0x20
    bool IsBusy; // 0x24
    char pad_25[0x3];
    via::gui::Panel* _LogPanel; // 0x28
    via::gui::Panel* _AnimPanel; // 0x30
    via::gui::Panel* _TextPanel; // 0x38
    chainsaw::gui::LogIconControl* _Icon; // 0x40
    via::gui::Text* _LogText; // 0x48
    via::gui::Panel* _BgColorPanel; // 0x50
    via::gui::Panel* _Case; // 0x58
    chainsaw::gui::HoldGaugeGui* HoldGaugeGui; // 0x60
    char pad_68[0x8];
    via::vec3 StartPos; // 0x70
    char pad_8c[0x4];
    via::vec3 Diff; // 0x90
    char pad_ac[0x4];
}; // Size: 0xb0
#pragma pack(pop)
