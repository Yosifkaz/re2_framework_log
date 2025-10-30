#pragma once
#include "..\AppSingletonBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
class System::Action_1_via::GameObject_;
class System::Collections::Generic::List_1_chainsaw::AccessoryManager::RequestInfo_;
class share::PrefabController;
class System::Collections::Generic::Dictionary_2_chainsaw::AccessoryID_chainsaw::AccessoryManager::AccessoryPref18180403341680767788;
class via::GameObject;
class chainsaw::AccessoryManager;
class System::Collections::Generic::Dictionary_2_chainsaw::AccessoryID_chainsaw::AccessoryUserData::Data_;
#pragma pack(push, 1)
class chainsaw::AccessoryManager : public AppSingletonBase {
public:
    class AccessoryPrefabs : public via::clr::ManagedObject {
    public:
        share::PrefabController* Prefab; // 0x10
        share::PrefabController* EnhancedPrefab; // 0x18
    }; // Size: 0x20

    class AccessoryPrefabs__ {
    }; // Size: 0x0

    class RequestInfo : public chainsaw::AppObjectBase {
    public:
        via::GameObject* _Parent_k__BackingField; // 0x10
        int32_t _Id_k__BackingField; // 0x18
        int32_t _CharacterId_k__BackingField; // 0x1c
        System::Action_1_via::GameObject_* Event; // 0x20
    }; // Size: 0x28

    class RequestInfo__ {
    }; // Size: 0x0

    class __c__DisplayClass11_0 {
    public:
        char pad_0[0x10];
        chainsaw::AccessoryManager::RequestInfo* request; // 0x10
        chainsaw::AccessoryManager* __4__this; // 0x18
    }; // Size: 0x20

    System::Collections::Generic::Dictionary_2_chainsaw::AccessoryID_chainsaw::AccessoryUserData::Data_* Catalog; // 0x10
    System::Collections::Generic::Dictionary_2_chainsaw::AccessoryID_chainsaw::AccessoryManager::AccessoryPref18180403341680767788* Prefabs; // 0x18
    System::Collections::Generic::List_1_chainsaw::AccessoryManager::RequestInfo_* Requests; // 0x20
}; // Size: 0x28
#pragma pack(pop)
