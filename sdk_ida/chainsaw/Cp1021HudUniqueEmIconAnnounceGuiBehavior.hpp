#pragma once
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#include ".\Cp1021GuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class System::Collections::Generic::List_1_chainsaw::Cp1021HudUniqueEmIconAnnounceGuiBehavior::PanelBossIcon_;
class chainsaw::ContextID;
class via::vec3__;
class via::gui::Panel;
class via::gui::Texture;
class System::Action;
#pragma pack(push, 1)
class chainsaw::Cp1021HudUniqueEmIconAnnounceGuiBehavior : public chainsaw::Cp1021GuiBehaviorBase {
public:
    class PanelBase : public via::clr::ManagedObject {
    public:
        via::gui::Panel* _PanelRoot; // 0x10
    }; // Size: 0x18

    class PanelBossIcon : public chainsaw::Cp1021HudUniqueEmIconAnnounceGuiBehavior::PanelBase {
    public:
        class State__ {
        }; // Size: 0x0

        class State : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::ContextID* _TargetID_k__BackingField; // 0x18
        int32_t _State; // 0x20
        char pad_24[0x4];
        via::gui::Texture* _TextureBossIcon; // 0x28
    }; // Size: 0x30

    class PanelBossIcon__ {
    }; // Size: 0x0

    class PanelCtrl : public via::clr::ManagedObject {
    public:
        class PanelSet : public via::clr::ManagedObject {
        public:
            via::gui::Panel* _PanelDuplicate_k__BackingField; // 0x10
            bool _IsUse_k__BackingField; // 0x18
            char pad_19[0x7];
        }; // Size: 0x20

        class PanelSet__ {
        }; // Size: 0x0

        int32_t _NumPanel; // 0x10
        char pad_14[0x4];
        chainsaw::Cp1021HudUniqueEmIconAnnounceGuiBehavior::PanelCtrl::PanelSet__* _PanelSets; // 0x18
    }; // Size: 0x20

    class PreCloseParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        chainsaw::ContextID* ContextId; // 0x10
    }; // Size: 0x18

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        chainsaw::ContextID* ContextId; // 0x10
        System::Action* onStartCallback; // 0x18
        System::Action* onCloseCallback; // 0x20
    }; // Size: 0x28

    class Sound : public via::clr::ManagedObject {
    }; // Size: 0x10

    class __c__DisplayClass54_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* contextId; // 0x10
    }; // Size: 0x18

    class Step__ {
    }; // Size: 0x0

    class MediumBossAdventPlayState__ {
    }; // Size: 0x0

    class MBossIconControlPlayState__ {
    }; // Size: 0x0

    class MBossIconPlayState__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MediumBossAdventPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MBossIconControlPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MBossIconPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_1e9[0x3];
    int32_t _CurrStep_k__BackingField; // 0x1ec
    System::Action* _OnCloseCallback_k__BackingField; // 0x1f0
    bool _IsCallBGM_k__BackingField; // 0x1f8
    bool _IsMediumBossAdventFadeIn_k__BackingField; // 0x1f9
    bool _IsFadeInReadyEnd_k__BackingField; // 0x1fa
    char pad_1fb[0x5];
    chainsaw::Cp1021HudUniqueEmIconAnnounceGuiBehavior::OpenParam* _OpenParam; // 0x200
    via::gui::Panel* _PanelMediumBossAdvent; // 0x208
    via::gui::Panel* _PanelBossIconControl; // 0x210
    via::gui::Panel* _PanelBossIconBase; // 0x218
    System::Collections::Generic::List_1_chainsaw::Cp1021HudUniqueEmIconAnnounceGuiBehavior::PanelBossIcon_* _PanelBossIconList; // 0x220
    via::vec3__* _IconPositions; // 0x228
    chainsaw::Cp1021HudUniqueEmIconAnnounceGuiBehavior::PanelCtrl* _DuplicatePanelCtrl; // 0x230
}; // Size: 0x238
#pragma pack(pop)
