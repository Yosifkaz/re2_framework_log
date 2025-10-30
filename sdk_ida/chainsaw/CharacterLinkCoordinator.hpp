#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::AccessoryID__;
class chainsaw::ContextID;
class chainsaw::CharacterBodyUpdater;
class Results;
class chainsaw::CharacterContext;
class chainsaw::CharacterHeadPoolInfo;
class chainsaw::CharacterBodyPoolInfo;
class share::MutexObject;
class chainsaw::CharacterLinkCoordinator;
class System::Collections::Generic::List_1_chainsaw::CharacterLinkCoordinator::CharacterLinkInfo_;
class chainsaw::CharacterHeadUpdater;
class System::Collections::Generic::HashSet_1_chainsaw::ContextID_;
class chainsaw::CharacterInstanceCoordinator;
#pragma pack(push, 1)
class chainsaw::CharacterLinkCoordinator : public chainsaw::AppObjectBase {
public:
    class CharacterLinkInfo : public chainsaw::AppObjectBase {
    public:
        class __c__DisplayClass49_0 {
        public:
            char pad_0[0x10];
            chainsaw::CostumeManager::Results* costumeResults; // 0x10
            chainsaw::CharacterLinkCoordinator::CharacterLinkInfo* __4__this; // 0x18
        }; // Size: 0x20

        chainsaw::ContextID* _SpawnerID_k__BackingField; // 0x10
        chainsaw::ContextID* _ID_k__BackingField; // 0x18
        int32_t _CharacterKindID_k__BackingField; // 0x20
        int32_t _UseTargetType_k__BackingField; // 0x24
        uint32_t _CostumePresetID_k__BackingField; // 0x28
        char pad_2c[0x4];
        chainsaw::AccessoryID__* _AccessoryIds_k__BackingField; // 0x30
        chainsaw::CharacterContext* _Context_k__BackingField; // 0x38
        int32_t _Status_k__BackingField; // 0x40
        char pad_44[0x4];
        chainsaw::CharacterHeadPoolInfo* _Head_k__BackingField; // 0x48
        chainsaw::CharacterBodyPoolInfo* _Body_k__BackingField; // 0x50
        bool _ReservedContextID_k__BackingField; // 0x58
        bool _WaitingActivateRequestSetState_k__BackingField; // 0x59
        char pad_5a[0x6];
        share::MutexObject* _UnlinkMutex; // 0x60
        bool DoneUnlinkHead; // 0x68
        bool DoneUnlinkBody; // 0x69
        char pad_6a[0x6];
        chainsaw::CharacterLinkCoordinator* _Owner; // 0x70
    }; // Size: 0x78

    class CharacterLinkInfo__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass18_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* spawnerContextID; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass19_0 {
    public:
        char pad_0[0x10];
        chainsaw::CharacterHeadUpdater* head; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass20_0 {
    public:
        char pad_0[0x10];
        chainsaw::CharacterBodyUpdater* body; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass25_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* contextID; // 0x10
    }; // Size: 0x18

    class LinkStatus__ {
    }; // Size: 0x0

    class LinkStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::CharacterLinkCoordinator::CharacterLinkInfo_* _CharacterLinkInfoList_k__BackingField; // 0x10
    System::Collections::Generic::HashSet_1_chainsaw::ContextID_* _ReferenceContextIDList_k__BackingField; // 0x18
    chainsaw::CharacterInstanceCoordinator* _InstanceCoordinator_k__BackingField; // 0x20
}; // Size: 0x28
#pragma pack(pop)
