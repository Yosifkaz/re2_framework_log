#pragma once
#include "..\System\Nullable_1_via\gui\ListInputDirection_.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
class chainsaw::GameRecordSettingUserData;
class System::Action;
class via::gui::ScrollList;
class via::gui::Panel;
class System::Collections::Generic::List_1_chainsaw::GameRecordSettingUserData::CategoryType_;
class via::gui::Text;
class System::Collections::Generic::List_1_chainsaw::GameRecordID_;
#pragma pack(push, 1)
class chainsaw::RecordListGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Action* CallbackOnClosed; // 0x10
        int32_t _OpenType; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenType__ {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OpenType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    via::gui::Text* _HavePointText_k__BackingField; // 0x1f0
    via::gui::Panel* _DetailPanel_k__BackingField; // 0x1f8
    via::gui::Panel* _DetailTypePanel_k__BackingField; // 0x200
    via::gui::Panel* _RewardPanel_k__BackingField; // 0x208
    chainsaw::RecordListGuiBehavior::OpenParam* _OpenParam; // 0x210
    via::gui::ScrollList* RecordSelectList; // 0x218
    via::gui::ScrollList* RecordSelectSubList; // 0x220
    via::gui::Panel* ListPanel; // 0x228
    via::gui::Panel* TabPanel; // 0x230
    via::gui::ScrollList* TabSelectList; // 0x238
    via::gui::Text* _ClearNum; // 0x240
    System::Collections::Generic::List_1_chainsaw::GameRecordID_* ItemList; // 0x248
    int32_t CurrentIndex; // 0x250
    int32_t CurrentId; // 0x254
    int32_t ScrollOffset; // 0x258
    bool IsListChanged; // 0x25c
    char pad_25d[0x3];
    System::Collections::Generic::List_1_chainsaw::GameRecordSettingUserData::CategoryType_* CurrentCategoryTabList; // 0x260
    int32_t CurrentCategoryTab; // 0x268
    int32_t TabNo; // 0x26c
    System::Nullable_1_via::gui::ListInputDirection_ _OldListInputDirection; // 0x270
}; // Size: 0x288
#pragma pack(pop)
