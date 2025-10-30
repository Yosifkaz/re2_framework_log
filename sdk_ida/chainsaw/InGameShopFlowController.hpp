#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Action;
class System::Collections::Generic::List_1_chainsaw::ItemID_;
class chainsaw::ContextID;
class chainsaw::GmWeaponMerchant;
class chainsaw::InGameShopStateControllerBase;
#pragma pack(push, 1)
class chainsaw::InGameShopFlowController : public chainsaw::AppBehaviorBase {
public:
    class OpenParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* User; // 0x10
        System::Action* OnClosed; // 0x18
        chainsaw::GmWeaponMerchant* WeaponMerchant; // 0x20
    }; // Size: 0x28

    class __c {
    }; // Size: 0x0

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x50
    char pad_54[0x4];
    System::Collections::Generic::List_1_chainsaw::ItemID_* _LastPurchasedItemIds_k__BackingField; // 0x58
    System::Collections::Generic::List_1_chainsaw::ItemID_* _LastRecievedItemIds_k__BackingField; // 0x60
    chainsaw::InGameShopStateControllerBase* _StateController; // 0x68
    chainsaw::InGameShopFlowController::OpenParam* _CurrOpenParam; // 0x70
}; // Size: 0x78
#pragma pack(pop)
