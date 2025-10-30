#pragma once
#include "..\..\vec3.hpp"
#include "..\..\Quaternion.hpp"
#include "..\..\GameObjectRef.hpp"
#include "..\..\Behavior.hpp"
#include "..\..\..\System\MulticastDelegate.hpp"
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\..\System\Enum.hpp"
class via::effect::ProviderData;
class System::String;
class System::Collections::Generic::IEnumerable_1_via::effect::ExternParameter_;
class System::Collections::Generic::List_1_via::effect::ExternParameter_;
class via::GameObject;
class System::Collections::Generic::IEnumerable_1_System::String_;
class System::Collections::Generic::List_1_via::effect::script::EffectManager::LODInfo_;
class System::Collections::Generic::List_1_System::String_;
class via::effect::script::CreatedEffectContainer;
class via::effect::script::EPVDataElement;
class System::Collections::Generic::List_1_via::effect::script::EffectContainer_;
class System::Collections::Generic::List_1_via::effect::script::EffectManager::ContainerManager_;
class System::Collections::Generic::Dictionary_2_System::String_via::effect::script::EffectManager::DataInstanceIn15902884392227945031;
#pragma pack(push, 1)
class via::effect::script::EffectManager : public via::Behavior {
public:
    class LODInfo : public via::clr::ManagedObject {
    public:
        int32_t Level; // 0x10
        bool EffectLightOff; // 0x14
        bool EffectDecalOff; // 0x15
        bool EffectRadialBlurOff; // 0x16
        bool EffectColorCorrectOff; // 0x17
        bool EffectCameraShakeOff; // 0x18
        bool EffectLensflareOff; // 0x19
        bool EffectClothChainMeshOff; // 0x1a
        char pad_1b[0x1];
        float SpawnVolumeRatio; // 0x1c
        float SpawnVolumeRatioRayTracing; // 0x20
        bool ActoinCutOff; // 0x24
        bool CollisionCutOff; // 0x25
        bool DownLevelLighting; // 0x26
        bool SoftParticleCutOff; // 0x27
        bool DistortionEmitterDisable; // 0x28
        char pad_29[0x3];
    }; // Size: 0x2c

    class LODInfo__ {
    }; // Size: 0x0

    class LODData : public via::clr::ManagedObject {
    public:
        System::Collections::Generic::List_1_via::effect::script::EffectManager::LODInfo_* LODLevels; // 0x10
    }; // Size: 0x18

    class WwiseTriggerInfo : public via::clr::ManagedObject {
    }; // Size: 0x10

    class RequestOverwriteParam : public via::clr::ManagedObject {
    public:
        via::vec3 Offset; // 0x10
        char pad_2c[0x4];
        via::vec3 Scale; // 0x30
        char pad_4c[0x4];
        via::vec3 OffsetRandom; // 0x50
        char pad_6c[0x4];
        float ScaleRandom; // 0x70
        float SearchTerrainDistance; // 0x74
        char pad_78[0x8];
    }; // Size: 0x80

    class RequestInfo : public via::clr::ManagedObject {
    public:
        via::effect::ProviderData* Data; // 0x10
        char pad_18[0x8];
        via::vec3 Pos; // 0x20
        char pad_3c[0x4];
        via::GameObject* FollowTarget; // 0x40
        System::String* FollowJoint; // 0x48
        System::Collections::Generic::List_1_via::effect::ExternParameter_* ExternParams; // 0x50
        System::Collections::Generic::List_1_System::String_* GroupName; // 0x58
        via::GameObject* HitObject; // 0x60
        via::GameObject* Owner; // 0x68
        via::effect::script::EffectManager::LODInfo* LODInfo; // 0x70
        System::String* MaterialGroupName; // 0x78
        uint32_t MaterialId; // 0x80
        bool IsMirror; // 0x84
        char pad_85[0x3];
        via::effect::script::EffectManager::RequestOverwriteParam* OWParam; // 0x88
    }; // Size: 0x90

    class AfterCreateEffectInfo : public via::clr::ManagedObject {
    public:
        via::GameObject* owner; // 0x10
        via::effect::script::CreatedEffectContainer* container; // 0x18
    }; // Size: 0x20

    class ContainerManager : public via::clr::ManagedObject {
    public:
        via::GameObject* Creator; // 0x10
        via::effect::script::CreatedEffectContainer* Container; // 0x18
    }; // Size: 0x20

    class ContainerManager__ {
    }; // Size: 0x0

    class DataInstanceInfo : public via::clr::ManagedObject {
    public:
        int32_t RefCount; // 0x10
        char pad_14[0x4];
        via::GameObject* Instance; // 0x18
    }; // Size: 0x20

    class DataInstanceInfo__ {
    }; // Size: 0x0

    class RequestInfo__ {
    }; // Size: 0x0

    class BeforeCreateEffectInfo : public via::clr::ManagedObject {
    public:
        via::vec3 position; // 0x10
        char pad_2c[0x4];
        via::GameObject* owner; // 0x30
        via::GameObject* followTarget; // 0x38
        via::effect::script::EPVDataElement* element; // 0x40
        int32_t emitPriority; // 0x48
        char pad_4c[0x4];
    }; // Size: 0x50

    class Handle_BeforeCreateEffect : public System::MulticastDelegate {
    }; // Size: 0x10

    class Handle_AfterCreateEffect : public System::MulticastDelegate {
    }; // Size: 0x10

    class PriorityInfo : public via::clr::ManagedObject {
    public:
        uint32_t RegistHandle; // 0x10
        int32_t Type; // 0x14
        int32_t Priority; // 0x18
        int32_t PriorityGroup; // 0x1c
    }; // Size: 0x20

    class PriorityInfo__ {
    }; // Size: 0x0

    class CreateEffectParam : public via::clr::ManagedObject {
    public:
        via::GameObject* creator; // 0x10
        via::effect::ProviderData* effectData; // 0x18
        via::vec3 pos; // 0x20
        char pad_3c[0x4];
        via::GameObject* followTarget; // 0x40
        System::String* followJoint; // 0x48
        via::GameObject* hitObject; // 0x50
        System::Collections::Generic::IEnumerable_1_via::effect::ExternParameter_* externParams; // 0x58
        System::Collections::Generic::IEnumerable_1_System::String_* groupNames; // 0x60
        uint32_t materialId; // 0x68
        char pad_6c[0x4];
        System::String* materialGroupName; // 0x70
        via::effect::script::EffectManager::LODInfo* lodInfo; // 0x78
    }; // Size: 0x80

    class RequestOverwriteParam__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class EffectEndType__ {
    }; // Size: 0x0

    class LODLevel__ {
    }; // Size: 0x0

    class LODType__ {
    }; // Size: 0x0

    class Material2GroupType__ {
    }; // Size: 0x0

    class EffectName__ {
    }; // Size: 0x0

    class PriorigyGroup__ {
    }; // Size: 0x0

    class PriorityType__ {
    }; // Size: 0x0

    class Material2GroupType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EffectName : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class LODLevel : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EffectEndType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PriorityType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PriorigyGroup : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class LODType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_48[0x8];
    bool _isNeedReloadForOEM_k__BackingField; // 0x50
    bool IsDisableAllEffect; // 0x51
    bool IsDisableRecord; // 0x52
    char pad_53[0x5];
    via::GameObjectRef RootNoParentObj; // 0x58
    int32_t MaxEmitNum; // 0x88
    int32_t UpdatedMaxEmitNum; // 0x8c
    int32_t ContainerParallelNum; // 0x90
    bool IsEnalbeOnAwakeCheckUseSelf; // 0x94
    char pad_95[0x3];
    uint32_t AllowVoluetricFogNum; // 0x98
    char pad_9c[0x4];
    via::effect::script::EffectManager::LODData* _ObjectEffectManager; // 0xa0
    via::effect::script::EffectManager::LODData* _EnviromentEffectManager; // 0xa8
    int32_t ContainerNum; // 0xb0
    bool IsDisableDevelopProcess; // 0xb4
    bool IsDevelopDrawBloodStamp; // 0xb5
    bool IsDevelopDrawBloodDecal; // 0xb6
    bool IsDevelopDrawScarStamp; // 0xb7
    bool IsDevelopDrawScarDecal; // 0xb8
    bool IsDevelopDrawWaterStamp; // 0xb9
    bool IsDevelopDrawWaterDecal; // 0xba
    char pad_bb[0x1];
    float DevEffectPlaySpeed; // 0xbc
    bool _IsClipPause_k__BackingField; // 0xc0
    char pad_c1[0x3];
    int32_t CurrentContainerParallelNum; // 0xc4
    System::Collections::Generic::List_1_via::effect::script::EffectContainer_* ContainerParallelObjectList; // 0xc8
    System::Collections::Generic::List_1_via::effect::script::EffectManager::ContainerManager_* ContainerManagers; // 0xd0
    bool IsEffectMax; // 0xd8
    char pad_d9[0x7];
    System::Collections::Generic::Dictionary_2_System::String_via::effect::script::EffectManager::DataInstanceIn15902884392227945031* DataInstanceMap; // 0xe0
    via::effect::script::EffectManager::RequestInfo__* ReqInfo; // 0xe8
    via::GameObject* EPVDataRoot; // 0xf0
    via::GameObject* RootOfNoParentEffects; // 0xf8
    int32_t IsRequestedKillAllEffects; // 0x100
    int32_t SerialCounter; // 0x104
    int32_t createdVolumetricFogNum; // 0x108
    bool IsInitialized; // 0x10c
    char pad_10d[0x3];
    via::effect::script::EffectManager::Handle_BeforeCreateEffect* _BeforeCreateEffectEvent_k__BackingField; // 0x110
    via::effect::script::EffectManager::Handle_AfterCreateEffect* _AfterCreateEffectEvent_k__BackingField; // 0x118
}; // Size: 0x120
#pragma pack(pop)
