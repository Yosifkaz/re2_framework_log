#pragma once
#include "..\AppSingletonBase.hpp"
class share::DictionaryCatalog_2_chainsaw::WeaponID_chainsaw::WeaponDetailCustomUserdata::WeaponDetailCustom_;
class share::DictionaryCatalog_2_chainsaw::WeaponID_chainsaw::WeaponCustomUserdata::WeaponCustom_;
class share::DictionaryCatalog_2_chainsaw::ItemID_chainsaw::WeaponCustomUserdata::ItemCustom_;
#pragma pack(push, 1)
class chainsaw::WeaponCustomManager : public AppSingletonBase {
public:
    share::DictionaryCatalog_2_chainsaw::WeaponID_chainsaw::WeaponCustomUserdata::WeaponCustom_* _WeaponCustomCatalog_k__BackingField; // 0x10
    share::DictionaryCatalog_2_chainsaw::WeaponID_chainsaw::WeaponDetailCustomUserdata::WeaponDetailCustom_* _WeaponDetailCustomCatalog_k__BackingField; // 0x18
    share::DictionaryCatalog_2_chainsaw::ItemID_chainsaw::WeaponCustomUserdata::ItemCustom_* _ItemCustomCatalog_k__BackingField; // 0x20
}; // Size: 0x28
#pragma pack(pop)
