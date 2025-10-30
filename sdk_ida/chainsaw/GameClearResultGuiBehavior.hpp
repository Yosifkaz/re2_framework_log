#pragma once
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class via::gui::Panel;
class via::gui::Text;
class chainsaw::ChapterStatsRecord__;
class System::Action;
class chainsaw::CampaignStatsRecord;
class chainsaw::GameClearResultGuiSettingUserdata;
class System::Collections::Generic::List_1_chainsaw::ChapterStatsRecord_;
class chainsaw::GameClearResultGuiParamHolder;
#pragma pack(push, 1)
class chainsaw::GameClearResultGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class Element : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* RootPanel; // 0x10
        via::gui::Text* Header; // 0x18
        via::gui::Text* Content; // 0x20
    }; // Size: 0x28

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        chainsaw::CampaignStatsRecord* _Stats_k__BackingField; // 0x10
        System::Action* callbackOnStartOpen; // 0x18
        System::Action* callbackOnActivated; // 0x20
        System::Action* callbackOnStartClose; // 0x28
        System::Action* callbackOnClosed; // 0x30
    }; // Size: 0x38

    class __c__DisplayClass34_0 {
    public:
        char pad_0[0x10];
        chainsaw::ChapterStatsRecord__* r; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass34_1 {
    public:
        char pad_0[0x10];
        System::Collections::Generic::List_1_chainsaw::ChapterStatsRecord_* r; // 0x10
    }; // Size: 0x18

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::GameClearResultGuiSettingUserdata* _SettingUserdata; // 0x1f0
    chainsaw::GameClearResultGuiBehavior::OpenParam* _OpenParam; // 0x1f8
    chainsaw::GameClearResultGuiParamHolder* _ParamHolder; // 0x200
    via::gui::Panel* TotalResult; // 0x208
    chainsaw::GameClearResultGuiBehavior::Element* GameModeElement; // 0x210
    chainsaw::GameClearResultGuiBehavior::Element* TotalTimeElement; // 0x218
    chainsaw::GameClearResultGuiBehavior::Element* SaveCountElement; // 0x220
    chainsaw::GameClearResultGuiBehavior::Element* PlaythroughElement; // 0x228
}; // Size: 0x230
#pragma pack(pop)
