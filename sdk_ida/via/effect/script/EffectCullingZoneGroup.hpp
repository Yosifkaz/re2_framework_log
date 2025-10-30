#pragma once
#include "..\..\Sphere.hpp"
#include "..\..\Capsule.hpp"
#include "..\..\OBB.hpp"
#include ".\EffectBehaviorBase.hpp"
#include "..\..\Area.hpp"
#include "..\..\..\System\Enum.hpp"
#include "..\..\collision.hpp"
class System::Collections::Generic::List_1_via::effect::script::EnvironmentEffectManager_;
class via::GameObject;
class via::effect::script::EnvironmentEffectManager__;
class System::Collections::Generic::List_1_via::GameObjectRef_;
class via::effect::script::EnvironmentEffectManager;
class via::effect::script::EffectCullingZoneGroup;
class System::Boolean__;
class System::Collections::Generic::List_1_via::GameObject_;
class System::Collections::Generic::List_1_via::physics::Shape_;
#pragma pack(push, 1)
class via::effect::script::EffectCullingZoneGroup : public via::effect::script::EffectBehaviorBase {
public:
    class _enumInitEnvEffManagers_d__45 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        via::effect::script::EnvironmentEffectManager* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        via::effect::script::EffectCullingZoneGroup* __4__this; // 0x28
        via::effect::script::EnvironmentEffectManager__* __7__wrap1; // 0x30
        int32_t __7__wrap2; // 0x38
    }; // Size: 0x3c

    class _get_targetEnvEffManagers_d__6 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        via::effect::script::EnvironmentEffectManager* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        via::effect::script::EffectCullingZoneGroup* __4__this; // 0x28
        int32_t _target_num_5__2; // 0x30
        int32_t _additional_num_5__3; // 0x34
        int32_t _target_cnt_5__4; // 0x38
    }; // Size: 0x3c

    class _get_targetGameObjects_d__8 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        via::GameObject* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        via::effect::script::EffectCullingZoneGroup* __4__this; // 0x28
        int32_t _go_num_5__2; // 0x30
        int32_t _go_cnt_5__3; // 0x34
    }; // Size: 0x38

    class Status__ {
    }; // Size: 0x0

    class Status : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_53[0x1];
    int32_t _status_k__BackingField; // 0x54
    System::Collections::Generic::List_1_via::GameObject_* CollectedObjects; // 0x58
    System::Collections::Generic::List_1_via::GameObjectRef_* AdditionalObjects; // 0x60
    System::Collections::Generic::List_1_via::effect::script::EnvironmentEffectManager_* TargetEnvEffManagers; // 0x68
    System::Collections::Generic::List_1_via::GameObject_* TargetGameObjects; // 0x70
    System::Boolean__* IsCheckDisable; // 0x78
    System::Collections::Generic::List_1_via::GameObject_* AdditionalGameObjects; // 0x80
    System::Collections::Generic::List_1_via::effect::script::EnvironmentEffectManager_* AdditionalEnvEffManagers; // 0x88
    System::Collections::Generic::List_1_via::effect::script::EnvironmentEffectManager_* CreatedEnvEffManagers; // 0x90
    System::Collections::Generic::List_1_via::GameObject_* CreatedGameObjects; // 0x98
    via::effect::script::EnvironmentEffectManager__* InitialEnvEffManagers; // 0xa0
    System::Collections::Generic::List_1_via::physics::Shape_* ShapeList; // 0xa8
    System::Collections::Generic::List_1_via::effect::script::EnvironmentEffectManager_* RegistRequestEnvEffManagers; // 0xb0
    System::Collections::Generic::List_1_via::effect::script::EnvironmentEffectManager_* UnregistRequestEnvEffManagers; // 0xb8
    via::Sphere TempSphere; // 0xc0
    char pad_ec[0x14];
    via::OBB TempBox; // 0x100
    char pad_16c[0x14];
    via::collision::Contact TempContact; // 0x180
    char pad_1bd[0x23];
    bool IsFirst; // 0x1e0
    bool PassOnContact; // 0x1e1
    char pad_1e2[0xe];
}; // Size: 0x1f0
#pragma pack(pop)
