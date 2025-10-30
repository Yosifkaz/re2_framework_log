#pragma once
#include "..\..\Behavior.hpp"
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\..\System\Enum.hpp"
class via::GameObject;
class System::Collections::Generic::List_1_via::effect::script::EnvironmentEffectManager_;
class System::Collections::Generic::List_1_via::effect::script::EffectEmitZoneGroup::EmitterInfo_;
class System::Collections::Generic::List_1_via::GameObjectRef_;
class via::effect::script::EnvironmentEffectManager;
class via::effect::script::EffectEmitZoneGroup;
class System::Collections::Generic::List_1_via::GameObject_;
class via::physics::Colliders;
#pragma pack(push, 1)
class via::effect::script::EffectEmitZoneGroup : public via::Behavior {
public:
    class EmitterInfo : public via::clr::ManagedObject {
    public:
        via::GameObject* _Emitter_k__BackingField; // 0x10
        via::effect::script::EnvironmentEffectManager* _Environment_k__BackingField; // 0x18
        System::Collections::Generic::List_1_via::effect::script::EnvironmentEffectManager_* _ChildEnvironments_k__BackingField; // 0x20
        via::effect::script::EffectEmitZoneGroup* _OwnerZoneGroup_k__BackingField; // 0x28
        bool Enable; // 0x30
        char pad_31[0x7];
    }; // Size: 0x38

    class EmitterInfo__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass32_0 {
    public:
        char pad_0[0x10];
        via::GameObject* _outsideTarget; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass41_0 {
    public:
        char pad_0[0x10];
        via::GameObject* targetObject; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass41_1 {
    public:
        char pad_0[0x10];
        via::GameObject* _outsideTarget; // 0x10
    }; // Size: 0x18

    class _get_Emitters_d__12 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        via::effect::script::EffectEmitZoneGroup::EmitterInfo* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        via::effect::script::EffectEmitZoneGroup* __4__this; // 0x28
        int32_t _emit_num_5__2; // 0x30
        int32_t _emit_cnt_5__3; // 0x34
    }; // Size: 0x38

    class _get_OutsideEmitters_d__14 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        via::effect::script::EffectEmitZoneGroup::EmitterInfo* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        via::effect::script::EffectEmitZoneGroup* __4__this; // 0x28
        int32_t _emit_num_5__2; // 0x30
        int32_t _emit_cnt_5__3; // 0x34
    }; // Size: 0x38

    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_48[0x8];
    int32_t _Status_k__BackingField; // 0x50
    bool IsEmitOnTrigger; // 0x54
    bool IsEmit; // 0x55
    bool IsEmitOffTrigger; // 0x56
    bool _IsTargetUpdated_k__BackingField; // 0x57
    bool IsActiveOnStart; // 0x58
    char pad_59[0x7];
    System::Collections::Generic::List_1_via::GameObjectRef_* TargetObjects; // 0x60
    System::Collections::Generic::List_1_via::effect::script::EffectEmitZoneGroup::EmitterInfo_* _Emitters; // 0x68
    System::Collections::Generic::List_1_via::effect::script::EffectEmitZoneGroup::EmitterInfo_* _OutsideEmitters; // 0x70
    System::Collections::Generic::List_1_via::GameObject_* _OutsideTargetGameObject; // 0x78
    System::Collections::Generic::List_1_via::effect::script::EffectEmitZoneGroup::EmitterInfo_* _CreatedEmitters; // 0x80
    bool _IsActive; // 0x88
    char pad_89[0x7];
    via::physics::Colliders* _Colliders; // 0x90
}; // Size: 0x98
#pragma pack(pop)
