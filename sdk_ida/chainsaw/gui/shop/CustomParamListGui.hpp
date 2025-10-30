#pragma once
#include ".\InGameShopGuiObjectBase.hpp"
#include "..\..\AppObjectBase.hpp"
class chainsaw::gui::shop::CustomItem;
class chainsaw::Item;
class chainsaw::ContextID;
class chainsaw::gui::shop::CustomParamGui;
class chainsaw::gui::CustomParamHolder;
class via::gui::ScrollList;
class System::Action_2_System::Int32_System::Int32_;
class System::Collections::Generic::List_1_chainsaw::gui::shop::CustomParamGui_;
class System::Action_2_chainsaw::ItemID_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::gui::shop::CustomParamListGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
public:
    class OpenParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::Item* TargetItem; // 0x10
        chainsaw::ContextID* User; // 0x18
        int32_t Ticket00Count; // 0x20
        int32_t Ticket01Count; // 0x24
    }; // Size: 0x28

    class TransactionParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::Item* CurrItem; // 0x10
        chainsaw::Item* NextItem; // 0x18
        int32_t Ticket00Count; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    chainsaw::gui::shop::CustomItem* _CurrTargetCustomItem_k__BackingField; // 0x10
    chainsaw::gui::shop::CustomItem* _CurrTempTargetCustomItem_k__BackingField; // 0x18
    int32_t _PrevSelectedIndex_k__BackingField; // 0x20
    int32_t _CurrSelectedIndex_k__BackingField; // 0x24
    chainsaw::gui::shop::CustomParamGui* __CurrAppSelectItem_k__BackingField; // 0x28
    via::gui::ScrollList* _ParamList; // 0x30
    via::gui::ScrollList* _TempParamList; // 0x38
    System::Collections::Generic::List_1_chainsaw::gui::shop::CustomParamGui_* _CustomParams; // 0x40
    System::Collections::Generic::List_1_chainsaw::gui::shop::CustomParamGui_* _TempCustomParams; // 0x48
    chainsaw::ContextID* _CurrUser; // 0x50
    int32_t _CurrTicket00Count; // 0x58
    int32_t _CurrTicket01Count; // 0x5c
    chainsaw::gui::CustomParamHolder* _CurrCustomParamHolder; // 0x60
    chainsaw::gui::CustomParamHolder* _CurrTempCustomParamHolder; // 0x68
    System::Action_2_System::Int32_System::Int32_* OnSelectionChanged; // 0x70
    System::Action_2_chainsaw::ItemID_System::Boolean_* OnNewMarkChecked; // 0x78
}; // Size: 0x80
#pragma pack(pop)
