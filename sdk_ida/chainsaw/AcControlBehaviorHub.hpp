#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::AttacheCaseGridController;
class chainsaw::AttacheCaseEffectController;
class chainsaw::CsInventoryController;
class chainsaw::AcRootObjectController;
class chainsaw::AcBackGroundBehavior;
class chainsaw::AttacheCaseController;
class chainsaw::AcItemSlotInfoController;
class chainsaw::AttacheCaseGuiController;
class chainsaw::AcItemSlotControlBehavior;
class chainsaw::AcGridControlBehavior;
class chainsaw::AcCursorController;
class chainsaw::AcHudGuiBehavior;
class chainsaw::AcCommandMenuGuiBehavior;
class chainsaw::WeaponShortcutRegistGuiBehavior;
class chainsaw::AcItemModelDataHolder;
class System::Collections::Generic::List_1_chainsaw::AttacheCaseControlBehaviorBase_;
#pragma pack(push, 1)
class chainsaw::AcControlBehaviorHub : public chainsaw::AppObjectBase {
public:
    class SetupParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::CsInventoryController* InventoryController; // 0x10
        bool IsArmoury; // 0x18
        bool IsCaseSellMode; // 0x19
        char pad_1a[0x6];
    }; // Size: 0x20

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::AcRootObjectController* _AcRootObjectController_k__BackingField; // 0x18
    chainsaw::AttacheCaseController* _AttacheCaseController_k__BackingField; // 0x20
    chainsaw::AttacheCaseGridController* _AttacheCaseGridController_k__BackingField; // 0x28
    chainsaw::AttacheCaseGuiController* _AttacheCaseGuiController_k__BackingField; // 0x30
    chainsaw::AcItemSlotControlBehavior* _ItemSlotControlBehavior_k__BackingField; // 0x38
    chainsaw::AcGridControlBehavior* _GridControlBehavior_k__BackingField; // 0x40
    chainsaw::AcItemSlotInfoController* _ItemSlotInfoController_k__BackingField; // 0x48
    chainsaw::AcCursorController* _CursorController_k__BackingField; // 0x50
    chainsaw::AttacheCaseEffectController* _AcEffectController_k__BackingField; // 0x58
    chainsaw::AcBackGroundBehavior* _AcBackGroundBehavior_k__BackingField; // 0x60
    chainsaw::AcHudGuiBehavior* _AcHudGuiBehavior_k__BackingField; // 0x68
    chainsaw::AcCommandMenuGuiBehavior* _CommandMenuGuiBehavior_k__BackingField; // 0x70
    chainsaw::WeaponShortcutRegistGuiBehavior* _ShortcutRegistGuiBehavior_k__BackingField; // 0x78
    chainsaw::AcItemModelDataHolder* _ItemModelDataHolder; // 0x80
    System::Collections::Generic::List_1_chainsaw::AttacheCaseControlBehaviorBase_* _ControlBehaviors; // 0x88
    bool _IsArmoury; // 0x90
    bool _IsCaseSellMode; // 0x91
    bool _IsCaseCustomMode; // 0x92
    char pad_93[0x5];
}; // Size: 0x98
#pragma pack(pop)
