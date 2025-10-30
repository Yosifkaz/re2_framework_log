#pragma once
#include ".\AppGuiObjectBase.hpp"
#include "..\..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::CraftWindowResourceGui::AppSelectItem_;
class via::gui::Text;
class via::gui::Panel;
class via::gui::ScrollList;
class via::gui::Texture;
class via::gui::SelectItem;
class System::Collections::Generic::List_1_chainsaw::gui::CraftMaterialInfo_;
#pragma pack(push, 1)
class chainsaw::gui::CraftWindowResourceGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class AppSelectItem : public chainsaw::gui::AppGuiObjectBase {
    public:
        class ItemCountGui : public chainsaw::gui::AppGuiObjectBase {
        public:
            class RootState__ {
            }; // Size: 0x0

            class RootState : public System::Enum {
            public:
                int32_t value__; // 0x10
            }; // Size: 0x14

            via::gui::Panel* _RootPanel; // 0x10
            via::gui::Text* _CountText; // 0x18
        }; // Size: 0x20

        class FocusLightGui : public chainsaw::gui::AppGuiObjectBase {
        public:
            class RootState__ {
            }; // Size: 0x0

            class RootState : public System::Enum {
            public:
                int32_t value__; // 0x10
            }; // Size: 0x14

            via::gui::Panel* _RootPanel; // 0x10
        }; // Size: 0x18

        class ItemIconGui : public chainsaw::gui::CraftWindowResourceGui::AppSelectItem::FocusLightGui {
        public:
            via::gui::Texture* _IconTex; // 0x18
        }; // Size: 0x20

        int32_t _ItemId_k__BackingField; // 0x10
        char pad_14[0x4];
        via::gui::SelectItem* _SelectItem; // 0x18
        chainsaw::gui::CraftWindowResourceGui::AppSelectItem::ItemCountGui* _ItemCountGui; // 0x20
        chainsaw::gui::CraftWindowResourceGui::AppSelectItem::FocusLightGui* _FocusLightGui; // 0x28
        chainsaw::gui::CraftWindowResourceGui::AppSelectItem::ItemIconGui* _ItemIconGui; // 0x30
    }; // Size: 0x38

    class AppSelectItem__ {
    }; // Size: 0x0

    via::gui::ScrollList* _ScrollList; // 0x10
    System::Collections::Generic::List_1_chainsaw::gui::CraftWindowResourceGui::AppSelectItem_* _AppSelectItems; // 0x18
    System::Collections::Generic::List_1_chainsaw::gui::CraftMaterialInfo_* _CurrInfos; // 0x20
}; // Size: 0x28
#pragma pack(pop)
