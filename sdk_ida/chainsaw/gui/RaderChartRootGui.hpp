#pragma once
#include "..\..\via\Color.hpp"
#include ".\AppGuiObjectBase.hpp"
#include "..\..\System\Enum.hpp"
#include "..\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::RaderChartRootGui::RaderChartBgGui::IconGui_;
class via::gui::Panel;
class via::gui::Text;
class via::gui::Texture;
class via::gui::FreePolygon;
#pragma pack(push, 1)
class chainsaw::gui::RaderChartRootGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class RaderChartGui : public chainsaw::gui::AppGuiObjectBase {
    public:
        class RootState__ {
        }; // Size: 0x0

        class RootState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::Color _DefaultColor_k__BackingField; // 0x10
        char pad_24[0x4];
    }; // Size: 0x28

    class RaderChartBgGui : public chainsaw::AppObjectBase {
    public:
        class IconGui : public chainsaw::gui::AppGuiObjectBase {
        public:
            class DiameterGui : public chainsaw::gui::AppGuiObjectBase {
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

            via::gui::Panel* _RootPanel; // 0x10
            via::gui::Texture* _IconTex; // 0x18
            chainsaw::gui::RaderChartRootGui::RaderChartBgGui::IconGui::DiameterGui* _DiameterGui; // 0x20
        }; // Size: 0x28

        class IconGui__ {
        }; // Size: 0x0

        class DescRootGui : public chainsaw::gui::AppGuiObjectBase {
        public:
            class DescGui : public chainsaw::gui::AppGuiObjectBase {
            public:
                via::gui::Panel* _RootPanel; // 0x10
                via::gui::Panel* _ColorPanel; // 0x18
            }; // Size: 0x20

            class RootState__ {
            }; // Size: 0x0

            class RootState : public System::Enum {
            public:
                int32_t value__; // 0x10
            }; // Size: 0x14

            via::gui::Panel* _RootPanel; // 0x10
            chainsaw::gui::RaderChartRootGui::RaderChartBgGui::DescRootGui::DescGui* _CurrDescGui; // 0x18
            chainsaw::gui::RaderChartRootGui::RaderChartBgGui::DescRootGui::DescGui* _CompDescGui; // 0x20
            chainsaw::gui::RaderChartRootGui::RaderChartBgGui::DescRootGui::DescGui* _MaxDescGui; // 0x28
        }; // Size: 0x30

        via::gui::Panel* _RootPanel; // 0x10
        System::Collections::Generic::List_1_chainsaw::gui::RaderChartRootGui::RaderChartBgGui::IconGui_* _IconGuis; // 0x18
        chainsaw::gui::RaderChartRootGui::RaderChartBgGui::DescRootGui* _DescRootGui; // 0x20
    }; // Size: 0x28

    class DrawMode__ {
    }; // Size: 0x0

    class DrawMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _CurrRaderChartSize_k__BackingField; // 0x10
    char pad_14[0x4];
    via::gui::Panel* _RootPanel; // 0x18
    chainsaw::gui::RaderChartRootGui::RaderChartGui* _CurrRaderChartGui; // 0x20
    chainsaw::gui::RaderChartRootGui::RaderChartGui* _CompRaderChartGui; // 0x28
    chainsaw::gui::RaderChartRootGui::RaderChartGui* _MaxRaderChartGui; // 0x30
    chainsaw::gui::RaderChartRootGui::RaderChartBgGui* _RaderChartBgGui; // 0x38
}; // Size: 0x40
#pragma pack(pop)
