#pragma once
#include ".\AppGuiObjectBase.hpp"
#include "..\..\System\Enum.hpp"
class chainsaw::gui::RaderChartRootGui;
class via::gui::Text;
class chainsaw::gui::CustomGaugeGui;
class System::Collections::Generic::List_1_chainsaw::gui::CommonCaptionGui::FeatureGui::AppSelectItem_;
class via::gui::ScrollList;
class via::gui::Panel;
class via::gui::Texture;
class chainsaw::gui::CompareCaptionGui;
class via::gui::SelectItem;
class via::gui::Scale9Grid;
class via::gui::BlurFilter;
#pragma pack(push, 1)
class chainsaw::gui::CommonCaptionGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class CustomParamsGui : public chainsaw::gui::AppGuiObjectBase {
    public:
        class CustomParamGui : public chainsaw::gui::AppGuiObjectBase {
        public:
            class RootState__ {
            }; // Size: 0x0

            class RootState : public System::Enum {
            public:
                int32_t value__; // 0x10
            }; // Size: 0x14

            via::gui::Panel* _RootPanel; // 0x10
            chainsaw::gui::CustomGaugeGui* _GaugeGui; // 0x18
            via::gui::Texture* _IconTex; // 0x20
            via::gui::Text* _ParamNameText; // 0x28
            via::gui::Text* _LevelText; // 0x30
            via::gui::Text* _NumText; // 0x38
        }; // Size: 0x40

        class CustomParamGui__ {
        }; // Size: 0x0

        class RootState__ {
        }; // Size: 0x0

        class RootState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::gui::Panel* _RootPanel; // 0x10
        chainsaw::gui::CommonCaptionGui::CustomParamsGui::CustomParamGui__* _CustomParamGuis; // 0x18
        chainsaw::gui::RaderChartRootGui* _RaderChartRootGui; // 0x20
    }; // Size: 0x28

    class FeatureGui : public chainsaw::gui::AppGuiObjectBase {
    public:
        class AppSelectItem : public chainsaw::gui::AppGuiObjectBase {
        public:
            via::gui::SelectItem* _SelectItem; // 0x10
            via::gui::Text* _FeatureText; // 0x18
        }; // Size: 0x20

        class AppSelectItem__ {
        }; // Size: 0x0

        via::gui::Panel* _RootPanel; // 0x10
        via::gui::ScrollList* _ScrollList; // 0x18
        System::Collections::Generic::List_1_chainsaw::gui::CommonCaptionGui::FeatureGui::AppSelectItem_* _AppSelectItems; // 0x20
    }; // Size: 0x28

    class __c {
    }; // Size: 0x0

    class RootState__ {
    }; // Size: 0x0

    class Mode__ {
    }; // Size: 0x0

    class Layout__ {
    }; // Size: 0x0

    class Mode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RootState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Layout : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrMode_k__BackingField; // 0x10
    char pad_14[0x4];
    via::gui::Panel* _RootPanel; // 0x18
    chainsaw::gui::CommonCaptionGui::CustomParamsGui* _CustomPreviewGui; // 0x20
    chainsaw::gui::CommonCaptionGui::FeatureGui* _FeatureGui; // 0x28
    chainsaw::gui::CompareCaptionGui* _CompareGui; // 0x30
    via::gui::Text* _ItemNameText; // 0x38
    via::gui::Text* _ItemCaptionText; // 0x40
    via::gui::Text* _ItemRarityText; // 0x48
    via::gui::Scale9Grid* _BgS9G; // 0x50
    via::gui::BlurFilter* _BlurFilter; // 0x58
}; // Size: 0x60
#pragma pack(pop)
