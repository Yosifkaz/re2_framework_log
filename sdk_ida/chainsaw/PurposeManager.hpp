#pragma once
#include "..\AppSingletonBase.hpp"
class System::Action_1_chainsaw::gui::PurposeGuiItem_;
class System::Collections::Generic::List_1_chainsaw::gui::SubProgressGuiItem_;
class chainsaw::gui::SubProgressGuiItem;
class chainsaw::PurposeGuiParamHolder;
class chainsaw::PurposeManager;
class chainsaw::gui::PurposeGuiItem;
class System::Action_1_System::Collections::Generic::List_1_chainsaw::gui::SubProgressGuiItem__;
class System::Action;
#pragma pack(push, 1)
class chainsaw::PurposeManager : public AppSingletonBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass35_0 {
    public:
        char pad_0[0x10];
        System::Collections::Generic::List_1_chainsaw::gui::SubProgressGuiItem_* setList; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass37_0 {
    public:
        char pad_0[0x10];
        chainsaw::gui::SubProgressGuiItem* currItem; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass48_0 {
    public:
        char pad_0[0x10];
        chainsaw::PurposeManager* __4__this; // 0x10
        int32_t id; // 0x18
    }; // Size: 0x1c

    chainsaw::gui::PurposeGuiItem* _CurrPurposeItem_k__BackingField; // 0x10
    System::Collections::Generic::List_1_chainsaw::gui::SubProgressGuiItem_* _CurrSubProgress_k__BackingField; // 0x18
    bool _EnableUpdatePurpose_k__BackingField; // 0x20
    bool IsUpdateSuspend; // 0x21
    char pad_22[0x6];
    System::Action_1_chainsaw::gui::PurposeGuiItem_* OnUpdateMainPurpose; // 0x28
    System::Action_1_System::Collections::Generic::List_1_chainsaw::gui::SubProgressGuiItem__* OnUpdateSubProgress; // 0x30
    System::Action* OnChapterChanged; // 0x38
    chainsaw::PurposeGuiParamHolder* _ParamHolder; // 0x40
}; // Size: 0x48
#pragma pack(pop)
