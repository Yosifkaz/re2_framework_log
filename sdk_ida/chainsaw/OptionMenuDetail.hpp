#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Panel;
class System::Single___;
class SubTitleRowGui;
class ControllerSettingPanel_Cp1021;
class System::String;
class System::Boolean__;
class _0;
class chainsaw::OptionMenuDetailInfo;
class via::gui::Text;
class System::Guid__;
class chainsaw::gui::SoundSupportSubTitleGui;
class via::gui::Texture;
class via::gui::Panel__;
class System::Single__;
class via::gui::SimpleList;
class chainsaw::OptionMenuDetail;
#pragma pack(push, 1)
class chainsaw::OptionMenuDetail : public chainsaw::AppObjectBase {
public:
    class DetailComponentBase : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* RootPanel; // 0x10
    }; // Size: 0x18

    class PairBase_1__T__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=neutral__PublicKeyTok430816482738828034 {
                public:
                    System::String* _InitPanelName1_k__BackingField; // 0x0
                }; // Size: 0x8

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class PairBase_1_chainsaw {
    public:
        class Cp1021OptionGuiBehavior {
        public:
            class ControllerSettingPanel_Cp1021_14695981039346656037 {
            public:
                char pad_0[0x10];
                chainsaw::Cp1021OptionGuiBehavior::ControllerSettingPanel_Cp1021* MainPanel; // 0x10
                chainsaw::Cp1021OptionGuiBehavior::ControllerSettingPanel_Cp1021* NextPanel; // 0x18
                System::String* _InitPanelName0_k__BackingField; // 0x20
                System::String* _InitPanelName1_k__BackingField; // 0x28
            }; // Size: 0x30

        }; // Size: 0x0

        class OptionMenuDetail {
        public:
            class DetailTextPanel_ {
            public:
                char pad_0[0x10];
                chainsaw::OptionMenuDetail::DetailTextPanel* MainPanel; // 0x10
                chainsaw::OptionMenuDetail::DetailTextPanel* NextPanel; // 0x18
                System::String* _InitPanelName0_k__BackingField; // 0x20
                System::String* _InitPanelName1_k__BackingField; // 0x28
            }; // Size: 0x30

            class BrightnessSettingPanel_ {
            public:
                char pad_0[0x10];
                chainsaw::OptionMenuDetail::BrightnessSettingPanel* MainPanel; // 0x10
                chainsaw::OptionMenuDetail::BrightnessSettingPanel* NextPanel; // 0x18
                System::String* _InitPanelName0_k__BackingField; // 0x20
                System::String* _InitPanelName1_k__BackingField; // 0x28
            }; // Size: 0x30

            class BrightnessSettingHDRPanel_ {
            public:
                char pad_0[0x10];
                chainsaw::OptionMenuDetail::BrightnessSettingHDRPanel* MainPanel; // 0x10
                chainsaw::OptionMenuDetail::BrightnessSettingHDRPanel* NextPanel; // 0x18
                System::String* _InitPanelName0_k__BackingField; // 0x20
                System::String* _InitPanelName1_k__BackingField; // 0x28
            }; // Size: 0x30

            class ControllerSettingPanel_ {
            public:
                char pad_0[0x10];
                chainsaw::OptionMenuDetail::ControllerSettingPanel* MainPanel; // 0x10
                chainsaw::OptionMenuDetail::ControllerSettingPanel* NextPanel; // 0x18
                System::String* _InitPanelName0_k__BackingField; // 0x20
                System::String* _InitPanelName1_k__BackingField; // 0x28
            }; // Size: 0x30

            class SpeakerAnglePanel_ {
            public:
                char pad_0[0x10];
                chainsaw::OptionMenuDetail::SpeakerAnglePanel* MainPanel; // 0x10
                chainsaw::OptionMenuDetail::SpeakerAnglePanel* NextPanel; // 0x18
                System::String* _InitPanelName0_k__BackingField; // 0x20
                System::String* _InitPanelName1_k__BackingField; // 0x28
            }; // Size: 0x30

            class GraphicsSettingPanel_ {
            public:
                char pad_0[0x10];
                chainsaw::OptionMenuDetail::GraphicsSettingPanel* MainPanel; // 0x10
                chainsaw::OptionMenuDetail::GraphicsSettingPanel* NextPanel; // 0x18
                System::String* _InitPanelName0_k__BackingField; // 0x20
                System::String* _InitPanelName1_k__BackingField; // 0x28
            }; // Size: 0x30

        }; // Size: 0x0

    }; // Size: 0x0

    class DetailSubtitleControl : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* RootPanel; // 0x10
        chainsaw::SubTitleGui::SubTitleRowGui* SubTitleGui; // 0x18
        chainsaw::gui::SoundSupportSubTitleGui* SoundSupportSubTitleGui; // 0x20
    }; // Size: 0x28

    class DetailTextPanel : public chainsaw::OptionMenuDetail::DetailComponentBase {
    public:
        via::gui::Text* HeaderText; // 0x18
        via::gui::Text* GuideText; // 0x20
        via::gui::Texture* DescImg; // 0x28
        chainsaw::OptionMenuDetail::DetailSubtitleControl* DescSubtitle; // 0x30
    }; // Size: 0x38

    class CommonTextPanelPair : public chainsaw::AppObjectBase {
        char pad_10[0x20];
    }; // Size: 0x30

    class BrightnessSettingPanel : public chainsaw::OptionMenuDetail::DetailComponentBase {
    public:
        via::gui::Panel* ContentPanel; // 0x18
    }; // Size: 0x20

    class BrightnessSettingPanelPair : public chainsaw::AppObjectBase {
        char pad_10[0x20];
    }; // Size: 0x30

    class BrightnessSettingHDRPanel : public chainsaw::OptionMenuDetail::DetailComponentBase {
    }; // Size: 0x18

    class BrightnessSettingHDRPanelPair : public chainsaw::AppObjectBase {
        char pad_10[0x20];
    }; // Size: 0x30

    class ControllerSettingPanel : public chainsaw::OptionMenuDetail::DetailComponentBase {
    public:
        class TextElem : public chainsaw::AppObjectBase {
        public:
            int32_t _Id_k__BackingField; // 0x10
            char pad_14[0x4];
            via::gui::Panel* _RootPanel_k__BackingField; // 0x18
            via::gui::Text* _ButtonKeyText_k__BackingField; // 0x20
            via::gui::Text* _ButtonNameText_k__BackingField; // 0x28
        }; // Size: 0x30

        class TextElem__ {
        }; // Size: 0x0

        class ButtonTextureElem : public chainsaw::AppObjectBase {
        public:
            via::gui::Texture* ButtonTexture; // 0x10
        }; // Size: 0x18

        class __c__DisplayClass6_0 {
        public:
            char pad_0[0x10];
            int32_t cType; // 0x10
        }; // Size: 0x14

        class __c__DisplayClass6_1 {
        public:
            char pad_0[0x10];
            chainsaw::OptionMenuDetail::ControllerSettingPanel::TextElem* e; // 0x10
        }; // Size: 0x18

        chainsaw::OptionMenuDetail::ControllerSettingPanel::TextElem__* TextElems; // 0x18
        via::gui::Panel__* PadPanel; // 0x20
    }; // Size: 0x28

    class ControllerSettingPanelPair : public chainsaw::AppObjectBase {
        char pad_10[0x20];
    }; // Size: 0x30

    class SpeakerAnglePanel : public chainsaw::OptionMenuDetail::DetailComponentBase {
    public:
        via::gui::Panel* RotationLeft; // 0x18
        via::gui::Panel* RotationRight; // 0x20
    }; // Size: 0x28

    class SpeakerSettingPanelPair : public chainsaw::AppObjectBase {
        char pad_10[0x20];
    }; // Size: 0x30

    class GraphicsSettingPanel : public chainsaw::OptionMenuDetail::DetailComponentBase {
    public:
        class __c__DisplayClass28_0 {
        public:
            char pad_0[0x10];
            int32_t optionValue; // 0x10
        }; // Size: 0x14

        class DetailItemType__ {
        }; // Size: 0x0

        class DetailItemType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        System::Guid__* DetailMsgGuidTbl; // 0x18
        float _DetailUsedGraphicsMemory; // 0x20
        char pad_24[0x4];
        double _DetailResolutionCalcResultForProcessingLoadAndUsedGraphicsMemory; // 0x28
        double _DetailResolutionCalcResultForScreenQuality; // 0x30
        System::Boolean__* _isDetailCheckBox; // 0x38
        System::Single__* _DetailGauge; // 0x40
        float _DetailVRAM; // 0x48
        char pad_4c[0x4];
        System::Boolean__* _DetailGaugeLevel; // 0x50
        via::gui::Panel* _DetailImagePanel; // 0x58
        via::gui::Texture* _DetailImageTexture; // 0x60
        via::gui::Panel* _DetailMemoryPanel; // 0x68
        via::gui::Panel__* _DetailItemPanels; // 0x70
        System::Single___* ImageQualityValueWIthFSRforScreenQuality; // 0x78
        System::Single___* ImageQualityValueWIthFSRforProcessingLoadAndUsedGraphicsMemory; // 0x80
    }; // Size: 0x88

    class GraphicsSettingPanelPair : public chainsaw::AppObjectBase {
        char pad_10[0x20];
    }; // Size: 0x30

    class GraphicsEnvironmentPanel : public chainsaw::OptionMenuDetail::DetailComponentBase {
    public:
        via::gui::Panel* PCInfo0; // 0x18
        via::gui::Panel* PCInfo1; // 0x20
        via::gui::SimpleList* SpecList; // 0x28
    }; // Size: 0x30

    class __c__DisplayClass49_0 {
    public:
        char pad_0[0x10];
        chainsaw::OptionMenuDetail* __4__this; // 0x10
        int32_t mainNext; // 0x18
        char pad_1c[0x4];
        chainsaw::OptionMenuDetailInfo* info; // 0x20
        bool isEnable; // 0x28
    }; // Size: 0x29

    class PairBase_1__0_ {
    public:
        System::String* _InitPanelName1_k__BackingField; // 0x0
    }; // Size: 0x8

    class DetailMainNext__ {
    }; // Size: 0x0

    class DetailMainNext : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::OptionMenuDetail::CommonTextPanelPair* _CommonTextPair_k__BackingField; // 0x10
    chainsaw::OptionMenuDetail::BrightnessSettingPanelPair* _BrightnessSettingPair_k__BackingField; // 0x18
    chainsaw::OptionMenuDetail::BrightnessSettingHDRPanelPair* _BrightnessSettingHDRPair_k__BackingField; // 0x20
    chainsaw::OptionMenuDetail::ControllerSettingPanelPair* _ControllerSettingPair_k__BackingField; // 0x28
    chainsaw::OptionMenuDetail::SpeakerSettingPanelPair* _SpeakerSettingPair_k__BackingField; // 0x30
    chainsaw::OptionMenuDetail::GraphicsSettingPanelPair* _GraphicsSettingPair_k__BackingField; // 0x38
    chainsaw::OptionMenuDetail::GraphicsEnvironmentPanel* _GraphicsEnvironment_k__BackingField; // 0x40
    int32_t CurrDetailType; // 0x48
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
