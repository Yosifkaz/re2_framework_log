#pragma once
#include "..\..\GameObjectRef.hpp"
#include "..\..\clr\ManagedObject.hpp"
#include ".\ObjectEffectManagerBase.hpp"
#include "..\..\..\System\Enum.hpp"
class System::Collections::Generic::List_1_via::effect::script::ObjectEffectManager2::ExternalProperty_;
class System::String;
class System::Collections::Concurrent::ConcurrentQueue_1_via::effect::script::EffectMaterialInfo_;
class via::GameObject;
class System::Collections::Generic::List_1_via::effect::ExternParameter_;
class System::Collections::Generic::List_1_via::GameObject_;
class via::Prefab;
class System::Collections::Generic::List_1_via::effect::script::ObjectEffectManager2::EPVRefTreeElement_;
class System::Collections::Generic::Dictionary_2_System::UInt32_via::effect::script::EPVStandardData_;
class System::Collections::Generic::List_1_via::effect::script::ObjectEffectManager2::ExternalDataContainer_;
class System::Collections::Generic::List_1_via::effect::script::ObjectEffectManagerBase::EPVExpertProviderInfo_;
class System::Object;
class via::effect::script::ObjectEffectManager2;
class System::Collections::Generic::List_1_via::effect::script::ObjectEffectManager2::ExternalDataContainerComman617390105752752068;
#pragma pack(push, 1)
class via::effect::script::ObjectEffectManager2 : public via::effect::script::ObjectEffectManagerBase {
public:
    class EPVRefTreeElement : public via::clr::ManagedObject {
    public:
        System::String* Name; // 0x10
        System::String* Provider; // 0x18
    }; // Size: 0x20

    class EPVRefTreeElement__ {
    }; // Size: 0x0

    class ExternalProperty : public via::clr::ManagedObject {
    public:
        class PlayState__ {
        }; // Size: 0x0

        class PlayState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        uint32_t ContainerID; // 0x10
        uint32_t ElementID; // 0x14
        int32_t State; // 0x18
        char pad_1c[0x4];
        System::String* Comment; // 0x20
        System::Collections::Generic::List_1_via::effect::ExternParameter_* ExternParameters; // 0x28
    }; // Size: 0x30

    class ExternalProperty__ {
    }; // Size: 0x0

    class ExternalDataContainer : public via::clr::ManagedObject {
    public:
        class __c {
        }; // Size: 0x0

        via::Prefab* DataContainer; // 0x10
        System::Collections::Generic::List_1_via::effect::script::ObjectEffectManager2::EPVRefTreeElement_* _epvRefTree; // 0x18
        int32_t DataContainerId; // 0x20
        char pad_24[0x4];
        System::Collections::Generic::List_1_via::effect::script::ObjectEffectManager2::ExternalProperty_* ExternalProperties; // 0x28
        int32_t Index; // 0x30
        char pad_34[0x4];
        via::GameObject* OwnerGameObject; // 0x38
        System::Collections::Generic::List_1_via::GameObject_* PrefabInstances; // 0x40
        System::Collections::Generic::Dictionary_2_System::UInt32_via::effect::script::EPVStandardData_* StandardDataMap; // 0x48
        System::Collections::Generic::List_1_via::effect::script::ObjectEffectManagerBase::EPVExpertProviderInfo_* ExpertProviderInfoList; // 0x50
        System::String* DataContainerPath; // 0x58
        System::Object* RequestLock; // 0x60
        via::Prefab* RequestDataContainer; // 0x68
        bool RequestDeleteDataContainer; // 0x70
        char pad_71[0x3];
        int32_t RequestDataContainerId; // 0x74
    }; // Size: 0x78

    class ExternalDataContainer__ {
    }; // Size: 0x0

    class ExternalDataContainerCommand : public via::clr::ManagedObject {
    public:
        class RequestCommand__ {
        }; // Size: 0x0

        class RequestCommand : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t Command; // 0x10
        char pad_14[0x4];
        via::Prefab* DataContainer; // 0x18
        int32_t DataContainerId; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class ExternalDataContainerCommand__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    via::effect::script::ObjectEffectManager2* ExternalManager2; // 0x120
    via::Prefab* DataContainer; // 0x128
    System::Collections::Generic::List_1_via::effect::script::ObjectEffectManager2::EPVRefTreeElement_* _epvRefTree; // 0x130
    System::Collections::Generic::List_1_via::effect::script::ObjectEffectManager2::ExternalDataContainer_* ExternalDataContainers; // 0x138
    via::GameObjectRef TargetGameObject; // 0x140
    System::Object* RequestLock; // 0x170
    System::Object* MaterialLock; // 0x178
    System::Collections::Concurrent::ConcurrentQueue_1_via::effect::script::EffectMaterialInfo_* EffectMaterialInfoList; // 0x180
    via::Prefab* RequestDataContainer; // 0x188
    bool RequestDeleteDataContainer; // 0x190
    char pad_191[0x7];
    via::GameObject* OldGameObjectRef; // 0x198
    bool disableVFXTriggerTrack; // 0x1a0
    bool disableVFXRangeTrack; // 0x1a1
    bool disableMotionJackCheck; // 0x1a2
    bool _VFXTriggerTrackUseHighestWeight; // 0x1a3
    bool _VFXRangeTrackUseHighestWeight; // 0x1a4
    bool _StaticDataContainer; // 0x1a5
    bool _DisableByEmptyDataContainer; // 0x1a6
    char pad_1a7[0x1];
    System::Collections::Generic::List_1_via::effect::script::ObjectEffectManager2::ExternalDataContainerComman617390105752752068* _ExtenralDataContainerCommandList; // 0x1a8
}; // Size: 0x1b0
#pragma pack(pop)
