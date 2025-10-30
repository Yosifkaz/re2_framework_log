#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::Item;
class chainsaw::WeaponItem;
class chainsaw::ItemDefinitionUserData;
class chainsaw::WeaponCustomUserdata;
#pragma pack(push, 1)
class chainsaw::InGameShopPurchaseItemSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t _ItemId; // 0x10
        char pad_14[0x4];
        chainsaw::Item* _Item; // 0x18
        chainsaw::WeaponItem* _WeaponItem; // 0x20
        System::Guid _UnlockFlag; // 0x28
    }; // Size: 0x48

    class Data__ {
    }; // Size: 0x0

    chainsaw::ItemDefinitionUserData* _RefItemDefinitionUserData; // 0x20
    chainsaw::WeaponCustomUserdata* _RefWeaponCustomUserdata; // 0x28
    chainsaw::InGameShopPurchaseItemSettingUserdata::Data__* _Datas; // 0x30
}; // Size: 0x38
#pragma pack(pop)
