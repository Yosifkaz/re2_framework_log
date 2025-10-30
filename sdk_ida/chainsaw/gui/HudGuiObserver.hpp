#pragma once
#include ".\GuiObserverBase.hpp"
#include "..\AppObjectBase.hpp"
#include "..\..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::HudGuiObserver::WorkBase_;
class chainsaw::PlayerBaseContext;
class chainsaw::ItemWindowTabGuiBehavior;
class System::Action_2_chainsaw::gui::HudGuiObserver::WorkType_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::gui::HudGuiObserver : public chainsaw::gui::GuiObserverBase {
public:
    class WorkSetupParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::PlayerBaseContext* PlayerContext; // 0x10
    }; // Size: 0x18

    class WorkBase : public chainsaw::AppObjectBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _CurrPhase_k__BackingField; // 0x10
        char pad_14[0x4];
        chainsaw::PlayerBaseContext* __PlayerBaseContext_k__BackingField; // 0x18
        bool __IsOptionDisplayOff_k__BackingField; // 0x20
        char pad_21[0x3];
        int32_t __HudOptionValue_k__BackingField; // 0x24
        chainsaw::ItemWindowTabGuiBehavior* TabGuiBehavior; // 0x28
        bool _IsDisplay; // 0x30
        char pad_31[0x7];
        System::Action_2_chainsaw::gui::HudGuiObserver::WorkType_System::Boolean_* OnDirty; // 0x38
    }; // Size: 0x40

    class WorkBase__ {
    }; // Size: 0x0

    class WorkType__ {
    }; // Size: 0x0

    class WorkType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ObserverType_k__BackingField; // 0x30
    char pad_34[0x4];
    System::Collections::Generic::List_1_chainsaw::gui::HudGuiObserver::WorkBase_* _WorkList; // 0x38
    bool _IsDirty; // 0x40
    bool _IsSingleDisp; // 0x41
    char pad_42[0x6];
}; // Size: 0x48
#pragma pack(pop)
