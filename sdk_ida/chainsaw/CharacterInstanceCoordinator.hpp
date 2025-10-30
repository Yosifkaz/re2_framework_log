#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::CharacterInstanceCoordinator;
class chainsaw::ContextID;
class share::DictionaryCatalog_2_chainsaw::CharacterKindID_share::PrefabController_;
class System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::CharacterInstanceCoordinator::InstanceP714724838076993334;
class chainsaw::CharacterHeadUpdater;
class System::Collections::Generic::List_1_System::Int32_;
class via::GameObject;
class chainsaw::CharacterBodyUpdater;
class System::Action_1_System::ValueTuple_2_System::Int32_via::GameObject__;
class System::Collections::Generic::List_1_chainsaw::CharacterHeadPoolInfo_;
class System::Collections::Generic::List_1_chainsaw::CharacterBodyPoolInfo_;
#pragma pack(push, 1)
class chainsaw::CharacterInstanceCoordinator : public chainsaw::AppObjectBase {
public:
    class InstancePoolInfo : public via::clr::ManagedObject {
    public:
        chainsaw::ContextID* _ParentID_k__BackingField; // 0x10
        int32_t _CharacterKindID_k__BackingField; // 0x18
        int32_t _DemandID_k__BackingField; // 0x1c
        int32_t _UsePurpose_k__BackingField; // 0x20
        char pad_24[0x4];
        via::GameObject* _Instance_k__BackingField; // 0x28
        bool _Deleted_k__BackingField; // 0x30
        char pad_31[0x7];
    }; // Size: 0x38

    class InstancePoolInfo__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass43_0 {
    public:
        char pad_0[0x10];
        chainsaw::CharacterHeadUpdater* headUpdater; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass44_0 {
    public:
        char pad_0[0x10];
        chainsaw::CharacterBodyUpdater* bodyUpdater; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass45_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* contextID; // 0x10
        int32_t characterKindID; // 0x18
        int32_t purpose; // 0x1c
    }; // Size: 0x20

    class __c__DisplayClass46_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* contextID; // 0x10
        int32_t characterKindID; // 0x18
        int32_t purpose; // 0x1c
    }; // Size: 0x20

    class __c__DisplayClass56_0 {
    public:
        char pad_0[0x10];
        chainsaw::CharacterHeadUpdater* head; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass58_0 {
    public:
        char pad_0[0x10];
        chainsaw::CharacterBodyUpdater* body; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass59_0 {
    public:
        char pad_0[0x10];
        chainsaw::CharacterInstanceCoordinator* __4__this; // 0x10
        chainsaw::CharacterInstanceCoordinator::InstancePoolInfo* info; // 0x18
        int32_t requestID; // 0x20
    }; // Size: 0x24

    class __c__DisplayClass61_0 {
    public:
        char pad_0[0x10];
        chainsaw::CharacterInstanceCoordinator::InstancePoolInfo* info; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass62_0 {
    public:
        char pad_0[0x10];
        System::Action_1_System::ValueTuple_2_System::Int32_via::GameObject__* instantiatedEvent; // 0x10
        chainsaw::CharacterInstanceCoordinator* __4__this; // 0x18
        chainsaw::CharacterInstanceCoordinator::InstancePoolInfo* info; // 0x20
        int32_t requestID; // 0x28
    }; // Size: 0x2c

    class __c__DisplayClass64_0 {
    public:
        char pad_0[0x10];
        chainsaw::CharacterInstanceCoordinator::InstancePoolInfo* info; // 0x10
    }; // Size: 0x18

    share::DictionaryCatalog_2_chainsaw::CharacterKindID_share::PrefabController_* _HeadCatalog_k__BackingField; // 0x10
    share::DictionaryCatalog_2_chainsaw::CharacterKindID_share::PrefabController_* _BodyCatalog_k__BackingField; // 0x18
    System::Collections::Generic::List_1_chainsaw::CharacterHeadPoolInfo_* _HeadPoolList_k__BackingField; // 0x20
    System::Collections::Generic::List_1_chainsaw::CharacterBodyPoolInfo_* _BodyPoolList_k__BackingField; // 0x28
    System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::CharacterInstanceCoordinator::InstanceP714724838076993334* InstantiatedHeadDict; // 0x30
    int32_t HeadInstantiateRequestID; // 0x38
    char pad_3c[0x4];
    System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::CharacterInstanceCoordinator::InstanceP714724838076993334* InstantiatedBodyDict; // 0x40
    int32_t BodyInstantiateRequestID; // 0x48
    char pad_4c[0x4];
    System::Collections::Generic::List_1_System::Int32_* _HeadDestroyRequestList_k__BackingField; // 0x50
    System::Collections::Generic::List_1_System::Int32_* _BodyDestroyRequestList_k__BackingField; // 0x58
    bool _PrefabRefUpdated_k__BackingField; // 0x60
    char pad_61[0x7];
}; // Size: 0x68
#pragma pack(pop)
