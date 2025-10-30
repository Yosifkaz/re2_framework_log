#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::GameRecordSettingUserData::InfoData_;
class via::gui::Text;
class System::String;
class System::Action;
class via::gui::Panel;
class via::gui::ScrollList;
class System::Collections::Generic::List_1_chainsaw::ExShopBonusID_;
class via::gui::Texture;
#pragma pack(push, 1)
class chainsaw::GeneralDialogBonusGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t Type; // 0x10
        char pad_14[0x4];
        System::Collections::Generic::List_1_chainsaw::GameRecordSettingUserData::InfoData_* infoDatas; // 0x18
        int32_t TotalExPoint; // 0x20
        char pad_24[0x4];
        System::Action* CallbackOnClosed; // 0x28
    }; // Size: 0x30

    class Step__ {
    }; // Size: 0x0

    class DispType__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DispType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* STATE_UPDATE_ENTER; // 0x1e8
    System::String* STATE_UPDATE_EXIT; // 0x1f0
    int32_t _CurrStep_k__BackingField; // 0x1f8
    char pad_1fc[0x4];
    chainsaw::GeneralDialogBonusGuiBehavior::OpenParam* _OpenParam; // 0x200
    int32_t _ScrollOffset; // 0x208
    int32_t _DispOffset; // 0x20c
    System::Collections::Generic::List_1_chainsaw::ExShopBonusID_* exShopBonusIDs; // 0x210
    System::Action* OnCallBackResetWindow; // 0x218
    via::gui::Panel* _TypePanel; // 0x220
    via::gui::Panel* _Type1_3Panel; // 0x228
    via::gui::ScrollList* _Type1_3ScrollList; // 0x230
    via::gui::Panel* _Type1_3ExpPanel; // 0x238
    via::gui::Text* _Type1_3ExpText; // 0x240
    via::gui::Panel* _Type1_6Panel; // 0x248
    via::gui::Text* _Type1_6Header; // 0x250
    via::gui::Text* _Type1_6Title; // 0x258
    via::gui::Texture* _Type1_6Texture; // 0x260
    via::gui::Text* _Type1_6Text; // 0x268
}; // Size: 0x270
#pragma pack(pop)
