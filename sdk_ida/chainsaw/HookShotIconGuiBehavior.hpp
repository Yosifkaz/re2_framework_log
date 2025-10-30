#pragma once
#include "..\via\vec3.hpp"
#include ".\GuiCloseParamBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class via::gui::Panel;
class via::GameObject;
class System::String;
class chainsaw::GmHookShot;
class via::gui::Text;
class via::gui::Scale9Grid__;
class via::gui::Texture__;
class chainsaw::GmHookShotEvent;
#pragma pack(push, 1)
class chainsaw::HookShotIconGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class ControlType : public via::clr::ManagedObject {
    public:
        int32_t _IconType_k__BackingField; // 0x10
        int32_t _KeyType_k__BackingField; // 0x14
        int32_t _OptionType_k__BackingField; // 0x18
        int32_t _TopType_k__BackingField; // 0x1c
        bool _IsInside_k__BackingField; // 0x20
        char pad_21[0x3];
    }; // Size: 0x24

    class Request : public via::clr::ManagedObject {
    public:
        uint32_t RequestFrame; // 0x10
        int32_t RequestIconPriority; // 0x14
    }; // Size: 0x18

    class PanelBase : public via::clr::ManagedObject {
    public:
        via::gui::Panel* _PanelRoot; // 0x10
    }; // Size: 0x18

    class PanelButtonIcon : public chainsaw::HookShotIconGuiBehavior::PanelBase {
    public:
        class PanelWireless : public chainsaw::HookShotIconGuiBehavior::PanelBase {
        public:
            via::gui::Panel* _PanelDialogPosition; // 0x18
            bool _bRadio; // 0x20
            bool _bDialogTop; // 0x21
            char pad_22[0x6];
        }; // Size: 0x28

        via::gui::Text* _TextButton; // 0x18
        bool _bVisible; // 0x20
        char pad_21[0x7];
        chainsaw::HookShotIconGuiBehavior::PanelButtonIcon::PanelWireless* _PanelWireless; // 0x28
    }; // Size: 0x30

    class PanelIconType : public chainsaw::HookShotIconGuiBehavior::PanelBase {
    public:
        bool _bVisible; // 0x18
        bool _bInside; // 0x19
    }; // Size: 0x1a

    class PanelEffects : public chainsaw::HookShotIconGuiBehavior::PanelBase {
    public:
        chainsaw::HookShotIconGuiBehavior::PanelIconType* _PanelButtonEffects; // 0x18
        chainsaw::HookShotIconGuiBehavior::PanelIconType* _PanelObjectEffects; // 0x20
    }; // Size: 0x28

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        via::GameObject* Owner; // 0x10
        char pad_18[0x8];
        via::vec3 WorldPos; // 0x20
        int32_t TopType; // 0x3c
        float GaugeRate; // 0x40
        char pad_44[0xc];
    }; // Size: 0x50

    class PanelIconPtn : public chainsaw::HookShotIconGuiBehavior::PanelBase {
    public:
        class PanelObject : public chainsaw::HookShotIconGuiBehavior::PanelIconType {
        public:
            char pad_1a[0x6];
            via::gui::Panel* _PanelRange; // 0x20
            via::gui::Text* _TextRange; // 0x28
        }; // Size: 0x30

        class PanelCompass : public chainsaw::HookShotIconGuiBehavior::PanelBase {
        public:
            via::gui::Panel* _PanelArrow; // 0x18
            via::gui::Panel* _PanelArrowShade; // 0x20
            bool _bVisible; // 0x28
            bool _bShade; // 0x29
            char pad_2a[0x2];
            int32_t _IconType; // 0x2c
        }; // Size: 0x30

        chainsaw::HookShotIconGuiBehavior::PanelIconType* _PanelButton; // 0x18
        chainsaw::HookShotIconGuiBehavior::PanelIconPtn::PanelObject* _PanelObject; // 0x20
        chainsaw::HookShotIconGuiBehavior::PanelIconPtn::PanelCompass* _PanelCompass; // 0x28
        via::gui::Scale9Grid__* Scale9Grids; // 0x30
        via::gui::Texture__* Textures; // 0x38
    }; // Size: 0x40

    class PanelIconPtn__ {
    }; // Size: 0x0

    class CloseParam : public chainsaw::GuiCloseParamBase {
    }; // Size: 0x10

    class Sound : public via::clr::ManagedObject {
    }; // Size: 0x10

    class Direction__ {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class IconType__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class IconType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Direction : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::HookShotIconGuiBehavior::ControlType* _CurrCtrl_k__BackingField; // 0x1f0
    chainsaw::HookShotIconGuiBehavior::ControlType* _PrevCtrl_k__BackingField; // 0x1f8
    chainsaw::HookShotIconGuiBehavior::Request* __CurrRequest_k__BackingField; // 0x200
    System::String* _LastIconTextMessage_k__BackingField; // 0x208
    uint32_t CurrTargetDirection; // 0x210
    char pad_214[0xc];
    via::vec3 _ProjectionVec_k__BackingField; // 0x220
    char pad_23c[0x4];
    float _Dot_k__BackingField; // 0x240
    char pad_244[0xc];
    via::vec3 _Cross_k__BackingField; // 0x250
    char pad_26c[0x4];
    via::vec3 _AdjustedPos_k__BackingField; // 0x270
    float _CounterTerrainHitFrameCheckDefaultIn_k__BackingField; // 0x28c
    float MaxTerrainHitFrame; // 0x290
    float MaxTerrainHitFrameCheckDefaultIn; // 0x294
    chainsaw::HookShotIconGuiBehavior::OpenParam* _OpenParam; // 0x298
    via::gui::Panel* _PanelMain; // 0x2a0
    chainsaw::HookShotIconGuiBehavior::PanelButtonIcon* _PanelButtonIcon; // 0x2a8
    via::gui::Panel* _PanelNoise; // 0x2b0
    chainsaw::HookShotIconGuiBehavior::PanelEffects* _PanelEffects; // 0x2b8
    chainsaw::HookShotIconGuiBehavior::PanelIconPtn__* _PanelIconPtns; // 0x2c0
    int32_t _PrevIconType; // 0x2c8
    bool _bCallSe; // 0x2cc
    char pad_2cd[0x3];
    chainsaw::GmHookShot* _GmHookShot; // 0x2d0
    chainsaw::GmHookShotEvent* _GmHookShotEvent; // 0x2d8
}; // Size: 0x2e0
#pragma pack(pop)
