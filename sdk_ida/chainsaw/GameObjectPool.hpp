#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
class via::GameObject;
class chainsaw::IPoolableData;
class chainsaw::IPoolableComponent;
class chainsaw::GameObjectPool;
class System::Action_1_chainsaw::GameObjectPool::Element_;
class System::Collections::Generic::List_1_chainsaw::GameObjectPool::Element_;
class share::PrefabController;
#pragma pack(push, 1)
class chainsaw::GameObjectPool : public chainsaw::AppObjectBase {
public:
    class Element : public via::clr::ManagedObject {
    public:
        bool _IsOccupied_k__BackingField; // 0x10
        char pad_11[0x7];
        via::GameObject* _GameObject_k__BackingField; // 0x18
        chainsaw::IPoolableComponent* Component; // 0x20
        chainsaw::GameObjectPool* _Owner_k__BackingField; // 0x28
    }; // Size: 0x30

    class Element__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::GameObjectPool::Element_* _Pool; // 0x10
    bool _OverrideEnable; // 0x18
    char pad_19[0x7];
    System::String* _Name; // 0x20
    uint32_t RefCount; // 0x28
    char pad_2c[0x4];
    chainsaw::IPoolableData* PoolableData; // 0x30
    bool _IsDoneCreateRequest; // 0x38
    char pad_39[0x7];
    System::Action_1_chainsaw::GameObjectPool::Element_* ElementOverride; // 0x40
    bool _IsRequestSort_k__BackingField; // 0x48
    char pad_49[0x7];
    share::PrefabController* _PrefabController; // 0x50
}; // Size: 0x58
#pragma pack(pop)
