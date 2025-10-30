#pragma once
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Action;
class CatalogItem;
class System::Collections::Generic::List_1_chainsaw::TimelineEventMeshChangeMediator::PrefabWork_;
class System::Collections::Generic::List_1_chainsaw::TimelineEventMeshChangeMediator::RequestInfo_;
class via::GameObject;
class share::MutexObject;
class share::PrefabController;
class System::Collections::Generic::List_1_chainsaw::TimelineEventMeshChangeMediator::CatalogItemWork_;
class System::Action_1_via::GameObject_;
class System::Collections::Generic::Dictionary_2_chainsaw::TimelineEventMeshCatalog::MeshID_chainsaw::TimelineEv11895572836600136771;
class System::Collections::Generic::Dictionary_2_chainsaw::TimelineEventMeshCatalog::MeshID_chainsaw::TimelineEv17116066769852553573;
class System::Collections::Generic::Dictionary_2_chainsaw::TimelineEventDefine::ID_chainsaw::TimelineEventMeshCh16108895261519150562;
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::TimelineEventMeshChangeMediator : public chainsaw::AppObjectBase {
public:
    class RequestInfo : public via::clr::ManagedObject {
    public:
        int32_t _Request_k__BackingField; // 0x10
        int32_t _EventID_k__BackingField; // 0x14
        System::Action* _OnComplete_k__BackingField; // 0x18
    }; // Size: 0x20

    class CatalogItemWork : public via::clr::ManagedObject {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Request__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class Request : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _MeshID_k__BackingField; // 0x10
        char pad_14[0x4];
        chainsaw::TimelineEventMeshCatalog::CatalogItem* _Item; // 0x18
        int32_t _Phase; // 0x20
        int32_t _Request; // 0x24
        System::Collections::Generic::List_1_chainsaw::TimelineEventMeshChangeMediator::PrefabWork_* _PrefabWorkList; // 0x28
        int32_t _RefCount; // 0x30
        bool _IsChangeCostume; // 0x34
        bool _IsStreamingTexture; // 0x35
        char pad_36[0x2];
        share::MutexObject* LockObject; // 0x38
    }; // Size: 0x40

    class CatalogItemWork__ {
    }; // Size: 0x0

    class RequestWork : public via::clr::ManagedObject {
    public:
        chainsaw::TimelineEventMeshChangeMediator::RequestInfo* _Info_k__BackingField; // 0x10
        System::Collections::Generic::List_1_chainsaw::TimelineEventMeshChangeMediator::CatalogItemWork_* _CatalogItemWorkList; // 0x18
        bool _IsEnd_k__BackingField; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class RequestWork__ {
    }; // Size: 0x0

    class RequestInfo__ {
    }; // Size: 0x0

    class PrefabWork : public via::clr::ManagedObject {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Request__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class Request : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::GameObject* _Object; // 0x10
        share::PrefabController* _Controller; // 0x18
        int32_t _Phase; // 0x20
        int32_t _Request; // 0x24
        bool _RequestInstance; // 0x28
        char pad_29[0x7];
        System::Action_1_via::GameObject_* _OnCreateGameObject; // 0x30
    }; // Size: 0x38

    class PrefabWork__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass27_0 {
    public:
        char pad_0[0x10];
        int32_t meshID; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass28_0 {
    public:
        char pad_0[0x10];
        int32_t meshID; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass31_0 {
    public:
        char pad_0[0x10];
        int32_t meshID; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass32_0 {
    public:
        char pad_0[0x10];
        int32_t meshID; // 0x10
    }; // Size: 0x14

    class RequestType__ {
    }; // Size: 0x0

    class RequestType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::Dictionary_2_chainsaw::TimelineEventMeshCatalog::MeshID_chainsaw::TimelineEv17116066769852553573* _CatalogItemDict; // 0x10
    System::Collections::Generic::Dictionary_2_chainsaw::TimelineEventMeshCatalog::MeshID_chainsaw::TimelineEv11895572836600136771* _SettingsDict; // 0x18
    System::Collections::Generic::Dictionary_2_chainsaw::TimelineEventDefine::ID_chainsaw::TimelineEventMeshCh16108895261519150562* _TimelineEventWorkDict; // 0x20
    System::Collections::Generic::List_1_chainsaw::TimelineEventMeshChangeMediator::CatalogItemWork_* _WorkList; // 0x28
    System::Collections::Generic::List_1_chainsaw::TimelineEventMeshChangeMediator::RequestInfo_* _RequestInfoList; // 0x30
    via::threading::SimpleReaderWriterLock* __ReadWriteLockForWorkList_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
