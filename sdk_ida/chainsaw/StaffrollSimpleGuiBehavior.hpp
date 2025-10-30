#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::StaffRollDeviateCorrectionData;
class System::Collections::Generic::List_1_via::gui::Panel_;
class chainsaw::StaffRollInfoUserData;
class System::Action;
class via::gui::Panel;
class chainsaw::StaffRollSettingUserData;
#pragma pack(push, 1)
class chainsaw::StaffrollSimpleGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Action* callbackOnActivated; // 0x10
        System::Action* callbackOnClosed; // 0x18
    }; // Size: 0x20

    class __c {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    via::gui::Panel* _CurrentPanel_k__BackingField; // 0x1f0
    float _CurrentHeight_k__BackingField; // 0x1f8
    char pad_1fc[0x4];
    System::Collections::Generic::List_1_via::gui::Panel_* _DisplayPanels_k__BackingField; // 0x200
    via::gui::Panel* _PanelMain_k__BackingField; // 0x208
    via::gui::Panel* _PanelCompany_k__BackingField; // 0x210
    via::gui::Panel* _PanelOrganization_k__BackingField; // 0x218
    via::gui::Panel* _PanelSubOrganization_k__BackingField; // 0x220
    via::gui::Panel* _PanelJob_k__BackingField; // 0x228
    via::gui::Panel* _PanelName_k__BackingField; // 0x230
    chainsaw::StaffRollSettingUserData* SettingUserData; // 0x238
    chainsaw::StaffRollInfoUserData* InfoUserData; // 0x240
    chainsaw::StaffRollDeviateCorrectionData* DeviateCorrectionData; // 0x248
    chainsaw::StaffrollSimpleGuiBehavior::OpenParam* _OpenParam; // 0x250
    int32_t NextIndex; // 0x258
    bool EndOfStaffRoll; // 0x25c
    bool IsPause; // 0x25d
    char pad_25e[0x2];
    int32_t CurrentLineNumber; // 0x260
    int32_t DeaviateDataIndex; // 0x264
    float WhiteSpaceCorrectFrame; // 0x268
    char pad_26c[0x4];
}; // Size: 0x270
#pragma pack(pop)
