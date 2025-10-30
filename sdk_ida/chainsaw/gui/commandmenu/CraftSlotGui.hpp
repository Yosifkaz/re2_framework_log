#pragma once
#include "..\..\..\System\Guid.hpp"
#include "..\AppGuiObjectBase.hpp"
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::commandmenu::CraftSlotGui::RequiredCount_;
class chainsaw::gui::commandmenu::CraftMenuDrawInfo;
class System::Collections::Generic::List_1_chainsaw::gui::commandmenu::CraftSlotGui::MaterialInfo_;
class chainsaw::gui::commandmenu::CraftSlotMaterialIconGui__;
class via::gui::Panel;
class chainsaw::ItemCraftRecipe;
class via::gui::Text;
class chainsaw::ItemCraftResult;
class System::Collections::Generic::List_1_chainsaw::ItemCraftUniqueMaterial_;
class System::Collections::Generic::List_1_chainsaw::gui::commandmenu::CraftSlotGui::CraftMaterialVariation_;
class via::gui::SelectItem;
class chainsaw::gui::CommonArrowGui;
class chainsaw::gui::commandmenu::CraftSlotResultIconGui;
class System::Action_2_System::Int32_System::Int32_;
#pragma pack(push, 1)
class chainsaw::gui::commandmenu::CraftSlotGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class CraftMaterialVariation : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_chainsaw::gui::commandmenu::CraftSlotGui::RequiredCount_* _RequiredCounts_k__BackingField; // 0x10
        System::Collections::Generic::List_1_chainsaw::gui::commandmenu::CraftSlotGui::MaterialInfo_* _MaterialInfos_k__BackingField; // 0x18
    }; // Size: 0x20

    class CraftMaterialVariation__ {
    }; // Size: 0x0

    class MaterialInfo : public chainsaw::AppObjectBase {
    public:
        System::Guid ID; // 0x10
    }; // Size: 0x30

    class CraftBonusGui : public chainsaw::gui::AppGuiObjectBase {
    public:
        class RootState__ {
        }; // Size: 0x0

        class RootState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::gui::Panel* _RootPanel; // 0x10
        via::gui::Text* _NumText; // 0x18
    }; // Size: 0x20

    class RequiredCount : public chainsaw::AppObjectBase {
    public:
        int32_t ItemId; // 0x10
        int32_t Count; // 0x14
    }; // Size: 0x18

    class RequiredCount__ {
    }; // Size: 0x0

    class MaterialInfo__ {
    }; // Size: 0x0

    class RootPanelState__ {
    }; // Size: 0x0

    class RootPanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _SelectedIndex_k__BackingField; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::List_1_chainsaw::gui::commandmenu::CraftSlotGui::CraftMaterialVariation_* _CurrCraftVariations_k__BackingField; // 0x18
    bool _Selectable_k__BackingField; // 0x20
    bool _Craftable_k__BackingField; // 0x21
    char pad_22[0x2];
    int32_t _RecipeID_k__BackingField; // 0x24
    chainsaw::ItemCraftRecipe* _CurrRecipe; // 0x28
    chainsaw::ItemCraftResult* _CurrResult; // 0x30
    chainsaw::gui::commandmenu::CraftMenuDrawInfo* _CurrDrawInfo; // 0x38
    System::Collections::Generic::List_1_chainsaw::ItemCraftUniqueMaterial_* _CurrUniqueMaterialList; // 0x40
    via::gui::SelectItem* _RootPanel; // 0x48
    chainsaw::gui::CommonArrowGui* _ArrowGui; // 0x50
    via::gui::Panel* _GaugePanel; // 0x58
    via::gui::Text* _ItemNumText; // 0x60
    via::gui::Text* _ItemNameText; // 0x68
    chainsaw::gui::commandmenu::CraftSlotResultIconGui* _SlotRsultIconGui; // 0x70
    chainsaw::gui::commandmenu::CraftSlotMaterialIconGui__* _SlotMaterialIconGui; // 0x78
    chainsaw::gui::commandmenu::CraftSlotGui::CraftBonusGui* _CraftBonusGui; // 0x80
    via::gui::Panel* _NewIcon; // 0x88
    System::Action_2_System::Int32_System::Int32_* OnVariationChanged; // 0x90
}; // Size: 0x98
#pragma pack(pop)
