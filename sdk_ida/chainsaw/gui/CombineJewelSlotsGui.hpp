#pragma once
#include ".\AppGuiObjectBase.hpp"
#include "..\AppObjectBase.hpp"
#include "..\..\System\Enum.hpp"
class via::gui::SelectItem;
class System::Collections::Generic::List_1_chainsaw::gui::CombineJewelSlotItem_;
class via::gui::Texture;
class System::Collections::Generic::List_1_chainsaw::gui::CombineJewelSlotsGui::CombineJewelSlotSelectItem_;
class via::gui::Text;
class System::Action_2_System::Int32_System::Int32_;
class System::Collections::Generic::List_1_chainsaw::Item_;
class via::gui::ScrollGrid;
#pragma pack(push, 1)
class chainsaw::gui::CombineJewelSlotsGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class CombineJewelSlotSelectItem : public chainsaw::AppObjectBase {
    public:
        via::gui::SelectItem* _RootControl; // 0x10
        via::gui::Texture* _IconTex; // 0x18
        via::gui::Text* _NumText; // 0x20
    }; // Size: 0x28

    class CombineJewelSlotSelectItem__ {
    }; // Size: 0x0

    class SetupParam : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_chainsaw::Item_* Items; // 0x10
    }; // Size: 0x18

    class RootState__ {
    }; // Size: 0x0

    class RootState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _PrevSelectedIndex_k__BackingField; // 0x10
    int32_t _CurrSelectedIndex_k__BackingField; // 0x14
    via::gui::ScrollGrid* _RootScrollGrid; // 0x18
    System::Collections::Generic::List_1_chainsaw::gui::CombineJewelSlotItem_* _CurrSlotItems; // 0x20
    System::Collections::Generic::List_1_chainsaw::gui::CombineJewelSlotsGui::CombineJewelSlotSelectItem_* _AppSelectItems; // 0x28
    System::Action_2_System::Int32_System::Int32_* OnSelectionChanged; // 0x30
}; // Size: 0x38
#pragma pack(pop)
