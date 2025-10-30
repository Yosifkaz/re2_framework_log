#pragma once
#include "..\via\Quaternion.hpp"
#include ".\Cp1021GuiOpenParam.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\Cp1021GuiBehaviorBase.hpp"
#include "gui\mainmenu\PanelBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::Cp1021MainMenuBGGuiBehavior;
class via::render::TextureResourceHolder;
class via::gui::Panel;
class System::Action;
class via::gui::Texture__;
class via::gui::Texture;
class via::gui::View;
#pragma pack(push, 1)
class chainsaw::Cp1021MainMenuBGGuiBehavior : public chainsaw::Cp1021GuiBehaviorBase {
public:
    class OpenParam : public chainsaw::Cp1021GuiOpenParam {
    public:
        int32_t Type; // 0x10
        char pad_14[0x4];
        System::Action* OnSetup; // 0x18
    }; // Size: 0x20

    class PanelStageSelect : public chainsaw::gui::mainmenu::PanelBase {
    public:
        class PanelStage : public chainsaw::gui::mainmenu::PanelBase {
        public:
            via::gui::Panel* _PanelStageImage; // 0x18
            via::gui::Texture* _TextureImage; // 0x20
        }; // Size: 0x28

        class PanelStage__ {
        }; // Size: 0x0

        class ImageType__ {
        }; // Size: 0x0

        class ImageType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::gui::Panel* _PanelSlide; // 0x18
        chainsaw::Cp1021MainMenuBGGuiBehavior::PanelStageSelect::PanelStage__* _PanelStage; // 0x20
        chainsaw::Cp1021MainMenuBGGuiBehavior::StageTextureSetting__* _TextureSettings; // 0x28
        int32_t _TextureChangeCnt; // 0x30
        char pad_34[0x4];
    }; // Size: 0x38

    class StageTextureSetting : public via::clr::ManagedObject {
    public:
        via::render::TextureResourceHolder* Curr; // 0x10
        via::render::TextureResourceHolder* Prev; // 0x18
        via::render::TextureResourceHolder* Next; // 0x20
    }; // Size: 0x28

    class StageTextureSetting__ {
    }; // Size: 0x0

    class PanelRanking : public chainsaw::gui::mainmenu::PanelBase {
    public:
        class ImageType__ {
        }; // Size: 0x0

        class ImageType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::gui::Texture__* _StageTexture; // 0x18
    }; // Size: 0x20

    class TextureHolderSet : public via::clr::ManagedObject {
    public:
        bool bReqest; // 0x10
        char pad_11[0x7];
        via::render::TextureResourceHolder* Holder; // 0x18
    }; // Size: 0x20

    class TextureHolderSet__ {
    }; // Size: 0x0

    class StageSetting : public via::clr::ManagedObject {
    public:
        int32_t Curr; // 0x10
        int32_t Prev; // 0x14
        int32_t Next; // 0x18
    }; // Size: 0x1c

    class StageSetting__ {
    }; // Size: 0x0

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class TransformSetting : public via::clr::ManagedObject {
    public:
        class Settings : public via::clr::ManagedObject {
        public:
            via::vec3 Pos; // 0x10
            char pad_2c[0x14];
        }; // Size: 0x40

    }; // Size: 0x10

    class __c__DisplayClass50_0 {
    public:
        char pad_0[0x10];
        int32_t index; // 0x10
        char pad_14[0x4];
        chainsaw::Cp1021MainMenuBGGuiBehavior* __4__this; // 0x18
    }; // Size: 0x20

    class Step__ {
    }; // Size: 0x0

    class BGType__ {
    }; // Size: 0x0

    class PanelMainPlayState__ {
    }; // Size: 0x0

    class PanelModePlayState__ {
    }; // Size: 0x0

    class PanelSlidePlayState__ {
    }; // Size: 0x0

    class PanelChangePlayState__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class BGType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PanelSlidePlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PanelChangePlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PanelMainPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PanelModePlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_1e9[0x3];
    int32_t _CurrStep_k__BackingField; // 0x1ec
    chainsaw::Cp1021MainMenuBGGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    via::gui::View* _MainView; // 0x1f8
    via::gui::Panel* _Main; // 0x200
    via::gui::Panel* _PanelMode; // 0x208
    chainsaw::Cp1021MainMenuBGGuiBehavior::PanelStageSelect* _PanelStageSelect; // 0x210
    chainsaw::Cp1021MainMenuBGGuiBehavior::PanelRanking* _PanelRanking; // 0x218
    via::gui::Texture* _TextureBg0; // 0x220
    int32_t _CurrBgType; // 0x228
    char pad_22c[0x4];
    via::render::TextureResourceHolder* _TitleTextureResource; // 0x230
    chainsaw::Cp1021MainMenuBGGuiBehavior::TextureHolderSet__* _Textures; // 0x238
    bool _bRequestTexture; // 0x240
    char pad_241[0x7];
}; // Size: 0x248
#pragma pack(pop)
