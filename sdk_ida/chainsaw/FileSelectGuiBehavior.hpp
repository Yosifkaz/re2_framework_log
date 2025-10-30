#pragma once
#include "..\System\Nullable_1_via\gui\ListInputDirection_.hpp"
#include "..\System\Guid.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Panel;
class via::gui::ScrollList;
class System::Action_2_chainsaw::gui::FileDefine::FileTabCategory_chainsaw::gui::FileDefine::FileTabCategory_;
class System::Collections::Generic::List_1_chainsaw::FileSelectGuiBehavior::TabData_;
class System::Collections::Generic::List_1_chainsaw::FileSelectGuiBehavior::TabDynamicData_;
class System::Collections::Generic::List_1_chainsaw::FileManager::FileDataBase_;
class System::Action_4_System::Int32_System::Int32_chainsaw::DocumentID_chainsaw::DocumentID_;
#pragma pack(push, 1)
class chainsaw::FileSelectGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    public:
        int32_t CloseStateName; // 0x10
    }; // Size: 0x14

    class TabData : public chainsaw::AppObjectBase {
    public:
        uint32_t _Kind_k__BackingField; // 0x10
        bool _IsEnable_k__BackingField; // 0x14
        char pad_15[0x3];
        System::Guid _CaptionMsgID_k__BackingField; // 0x18
    }; // Size: 0x38

    class TabData__ {
    }; // Size: 0x0

    class TabDynamicData : public chainsaw::AppObjectBase {
    public:
        uint32_t _Kind_k__BackingField; // 0x10
        bool _IsNew_k__BackingField; // 0x14
        char pad_15[0x3];
    }; // Size: 0x18

    class TabDynamicData__ {
    }; // Size: 0x0

    class TabDataSetting : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_chainsaw::FileSelectGuiBehavior::TabData_* _TabElems_k__BackingField; // 0x10
        System::Collections::Generic::List_1_chainsaw::FileSelectGuiBehavior::TabDynamicData_* _TabDynamicElems_k__BackingField; // 0x18
        int32_t _SelectedTabIndex; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class TabControl : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* Root; // 0x10
        via::gui::ScrollList* TabScroll; // 0x18
    }; // Size: 0x20

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t EnterStateName; // 0x10
        int32_t StartType; // 0x14
        int32_t StartupDocumentID; // 0x18
        uint32_t StartupCategory; // 0x1c
    }; // Size: 0x20

    class NewIconElement : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* Root; // 0x10
    }; // Size: 0x18

    class ClearedIconElement : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* Root; // 0x10
    }; // Size: 0x18

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    int32_t _CurrFileMode_k__BackingField; // 0x1ec
    int32_t _PrevSelectedSlotIndex_k__BackingField; // 0x1f0
    int32_t _CurrSelectedSlotIndex_k__BackingField; // 0x1f4
    int32_t _PrevSelectedDocumentID_k__BackingField; // 0x1f8
    int32_t _CurrSelectedDocumentID_k__BackingField; // 0x1fc
    int32_t _CurrEnterStateName_k__BackingField; // 0x200
    int32_t _CurrExitStateName_k__BackingField; // 0x204
    int32_t _clickCategoryTabNo_k__BackingField; // 0x208
    char pad_20c[0x4];
    chainsaw::FileSelectGuiBehavior::OpenParam* _OpenParam; // 0x210
    chainsaw::FileSelectGuiBehavior::CloseParam* _CloseParam; // 0x218
    via::gui::ScrollList* _FileList; // 0x220
    chainsaw::FileSelectGuiBehavior::TabControl* _tabControl_k__BackingField; // 0x228
    System::Collections::Generic::List_1_chainsaw::FileManager::FileDataBase_* _FileDataList; // 0x230
    System::Nullable_1_via::gui::ListInputDirection_ _OldListInputDirection; // 0x238
    System::Action_2_chainsaw::gui::FileDefine::FileTabCategory_chainsaw::gui::FileDefine::FileTabCategory_* OnCategoryChanged; // 0x250
}; // Size: 0x258
#pragma pack(pop)
