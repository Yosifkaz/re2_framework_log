#pragma once
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::List_1_chainsaw::SellableKeyItemUserData::Data_;
class chainsaw::TreasureItemManager;
class chainsaw::ItemMessageManager;
class chainsaw::ItemDefinitionManager;
class chainsaw::ItemSearchManager;
class chainsaw::WeaponPartsCustomManager;
#pragma pack(push, 1)
class chainsaw::ItemManager : public AppSingletonBase {
public:
    chainsaw::ItemDefinitionManager* _ItemDefinitionManager_k__BackingField; // 0x10
    chainsaw::ItemSearchManager* _ItemSearchManager_k__BackingField; // 0x18
    chainsaw::ItemMessageManager* _ItemMessageManager_k__BackingField; // 0x20
    chainsaw::WeaponPartsCustomManager* _WeaponPartsCustomManager_k__BackingField; // 0x28
    chainsaw::TreasureItemManager* _TreasureItemManager_k__BackingField; // 0x30
    System::Collections::Generic::List_1_chainsaw::SellableKeyItemUserData::Data_* _SellableKeyItemUserDataList; // 0x38
}; // Size: 0x40
#pragma pack(pop)
