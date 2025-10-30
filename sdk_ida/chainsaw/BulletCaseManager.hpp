#pragma once
#include "..\AppSingletonBase.hpp"
class share::DictionaryCatalog_2_chainsaw::BulletCaseDefine::Type_via::Prefab_;
class share::DictionaryCatalog_2_chainsaw::WeaponID_chainsaw::BulletCaseUserData::EjectionTypeParam_;
class System::Collections::Generic::Dictionary_2_chainsaw::BulletCaseDefine::Type_chainsaw::GameObjectPool_;
#pragma pack(push, 1)
class chainsaw::BulletCaseManager : public AppSingletonBase {
public:
    share::DictionaryCatalog_2_chainsaw::BulletCaseDefine::Type_via::Prefab_* _BulletCaseCatalog_k__BackingField; // 0x10
    share::DictionaryCatalog_2_chainsaw::WeaponID_chainsaw::BulletCaseUserData::EjectionTypeParam_* _BulletCaseEjectParamCatalog_k__BackingField; // 0x18
    System::Collections::Generic::Dictionary_2_chainsaw::BulletCaseDefine::Type_chainsaw::GameObjectPool_* _BulletCasePoolDB_k__BackingField; // 0x20
    float BulletCase_LifeTime; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
