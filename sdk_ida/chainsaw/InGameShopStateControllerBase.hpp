#pragma once
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ContextID;
class System::Action;
class chainsaw::GmWeaponMerchant;
#pragma pack(push, 1)
class chainsaw::InGameShopStateControllerBase : public chainsaw::AppBehaviorBase {
public:
    class OpenParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* User; // 0x10
        System::Action* OnEnd; // 0x18
        chainsaw::GmWeaponMerchant* WeaponMerchant; // 0x20
    }; // Size: 0x28

}; // Size: 0x50
#pragma pack(pop)
