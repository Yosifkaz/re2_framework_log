#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::gui::TutorialGuiObserver;
class chainsaw::gui::HudGuiObserver;
class chainsaw::IngameMenuGuiParamHolder;
class chainsaw::PlayerBaseContext;
class System::Collections::Generic::List_1_chainsaw::gui::GuiObserverBase_;
class chainsaw::gui::WeaponShortcutGuiObserver;
class chainsaw::gui::PurposeGuiObserver;
class chainsaw::gui::RichTutorialGuiObserver;
class chainsaw::gui::PartnerIconObserver;
#pragma pack(push, 1)
class chainsaw::PlayerGuiObserver : public chainsaw::AppBehaviorBase {
public:
    class Observer : public chainsaw::AppObjectBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class GuiPhase__ {
        }; // Size: 0x0

        class InputCheckType__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class GuiPhase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class InputCheckType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        float _CurrentHoldTime_k__BackingField; // 0x10
        int32_t _CurrPhase; // 0x14
        int32_t _CurrGuiPhase; // 0x18
        int32_t _SelfControlIndex; // 0x1c
        int32_t _SelfCharacterKindID; // 0x20
        int32_t _PartnerCharacterKindID; // 0x24
        chainsaw::PlayerBaseContext* _SelfPlayerContext; // 0x28
        chainsaw::PlayerBaseContext* _PartnerPlayerContext; // 0x30
        chainsaw::IngameMenuGuiParamHolder* _IngameMenuParamHolder; // 0x38
        System::Collections::Generic::List_1_chainsaw::gui::GuiObserverBase_* _ObserverList; // 0x40
        chainsaw::gui::HudGuiObserver* _HudGuiObserver; // 0x48
        chainsaw::gui::WeaponShortcutGuiObserver* _WeaponShortcutGuiObserver; // 0x50
        chainsaw::gui::PurposeGuiObserver* _PurposeGuiObserver; // 0x58
        chainsaw::gui::TutorialGuiObserver* _TutorialGuiObserver; // 0x60
        chainsaw::gui::RichTutorialGuiObserver* _RichTutorialGuiObserver; // 0x68
        chainsaw::gui::PartnerIconObserver* _PartnerIconObserver; // 0x70
    }; // Size: 0x78

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x50
    char pad_54[0x4];
    chainsaw::PlayerGuiObserver::Observer* _Observer; // 0x58
    bool EnableUpdate; // 0x60
    char pad_61[0x7];
}; // Size: 0x68
#pragma pack(pop)
