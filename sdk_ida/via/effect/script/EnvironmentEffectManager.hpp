#pragma once
#include "..\..\Behavior.hpp"
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\..\System\MulticastDelegate.hpp"
#include "..\..\..\System\Enum.hpp"
class System::Collections::Generic::List_1_via::effect::ExternParameter_;
class via::GameObject;
class via::effect::ProviderData;
class System::String;
class System::Collections::Generic::List_1_via::effect::script::EffectMaterialInfo_;
class via::GameObject__;
class System::Collections::Generic::List_1_via::vec3_;
class System::Collections::Generic::List_1_via::effect::script::EnvironmentEffectManager::ExternalProperty_;
class via::effect::script::EPVStandardData;
class via::effect::script::EPVStandard;
class System::Collections::Generic::List_1_via::effect::ProviderData_;
class System::Collections::Generic::List_1_System::UInt32_;
class System::Collections::Generic::Dictionary_2_via::effect::ProviderData_System::Collections::Generic::List_1_vi14572602498927968652;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_via::effect::s1398428968899302921;
class System::Object;
#pragma pack(push, 1)
class via::effect::script::EnvironmentEffectManager : public via::Behavior {
public:
    class Handle_WwiseTrigger : public System::MulticastDelegate {
    }; // Size: 0x10

    class ExternalProperty : public via::clr::ManagedObject {
    public:
        class PlayState__ {
        }; // Size: 0x0

        class PlayState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        bool IsPlayAll; // 0x10
        char pad_11[0x3];
        uint32_t ElementID; // 0x14
        int32_t State; // 0x18
        char pad_1c[0x4];
        System::String* Comment; // 0x20
        System::Collections::Generic::List_1_via::effect::ExternParameter_* ExternParameters; // 0x28
    }; // Size: 0x30

    class ExternalProperty__ {
    }; // Size: 0x0

    class CreateEffectEventInfo : public via::clr::ManagedObject {
    public:
        via::GameObject* Creator; // 0x10
        via::GameObject__* EffectPlayerObjects; // 0x18
        via::GameObject* HitObject; // 0x20
        via::effect::ProviderData* EffectData; // 0x28
    }; // Size: 0x30

    class Handle_CreateEffect : public System::MulticastDelegate {
    }; // Size: 0x10

    class RequestStatus__ {
    }; // Size: 0x0

    class RequestStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_48[0x8];
    bool _IsEmitZoneTarget_k__BackingField; // 0x50
    bool _isCulling_k__BackingField; // 0x51
    bool _isEmitDisabled_k__BackingField; // 0x52
    char pad_53[0x5];
    via::effect::script::EnvironmentEffectManager::Handle_WwiseTrigger* _EventWwiseTrigger_k__BackingField; // 0x58
    bool IsEnableAutoCulling; // 0x60
    bool IsAutoPlay; // 0x61
    bool IsCullingNotAffectUpdate; // 0x62
    char pad_63[0x5];
    System::Collections::Generic::List_1_via::effect::script::EnvironmentEffectManager::ExternalProperty_* ExternalPropertys; // 0x68
    bool IsEnableOnAwake; // 0x70
    char pad_71[0x7];
    via::effect::script::EPVStandardData* Data; // 0x78
    via::effect::script::EPVStandard* StandardProvider; // 0x80
    System::Collections::Generic::List_1_via::vec3_* EmitPositions; // 0x88
    bool IsAutoCreated; // 0x90
    char pad_91[0x3];
    int32_t ReqStatus; // 0x94
    System::Collections::Generic::List_1_via::effect::ProviderData_* ProviderRemoveList; // 0x98
    System::Collections::Generic::List_1_System::UInt32_* CreatedEffectsRemoveList; // 0xa0
    System::Collections::Generic::Dictionary_2_via::effect::ProviderData_System::Collections::Generic::List_1_vi14572602498927968652* CullingTargets; // 0xa8
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_via::effect::s1398428968899302921* CreatedEffects; // 0xb0
    bool RegisteredToAutoCulling; // 0xb8
    char pad_b9[0x7];
    System::Object* MaterialLock; // 0xc0
    System::Collections::Generic::List_1_via::effect::script::EffectMaterialInfo_* EffectMaterialInfoList; // 0xc8
    via::effect::script::EnvironmentEffectManager::Handle_CreateEffect* _EventCreateEffect_k__BackingField; // 0xd0
}; // Size: 0xd8
#pragma pack(pop)
