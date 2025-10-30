#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::Timer;
class via::GameObject;
class System::Collections::Generic::List_1_chainsaw::EnemyBaseContext_;
class via::render::SpotLight;
class System::Collections::Generic::List_1_chainsaw::EnemyGrappleAssistLightZoneController::AssistLightInfo_;
class chainsaw::EnemyBaseContext;
#pragma pack(push, 1)
class chainsaw::EnemyGrappleAssistLightZoneController : public chainsaw::AppBehaviorBase {
public:
    class AssistLightInfo : public via::clr::ManagedObject {
    public:
        class __c__DisplayClass21_0 {
        public:
            char pad_0[0x10];
            bool reset; // 0x10
            char pad_11[0x7];
            chainsaw::EnemyGrappleAssistLightZoneController::AssistLightInfo* __4__this; // 0x18
        }; // Size: 0x20

        via::GameObject* _GameObject_k__BackingField; // 0x10
        via::render::SpotLight* _Light_k__BackingField; // 0x18
        via::vec3 _LocalOffset_k__BackingField; // 0x20
        char pad_3c[0x4];
        via::vec3 _OriginColor_k__BackingField; // 0x40
    }; // Size: 0x5c

    class AssistLightInfo__ {
    }; // Size: 0x0

    class __c__DisplayClass29_0 {
    public:
        char pad_0[0x10];
        via::GameObject* targetObject; // 0x10
    }; // Size: 0x18

    System::Collections::Generic::List_1_chainsaw::EnemyGrappleAssistLightZoneController::AssistLightInfo_* _AssistLightList_k__BackingField; // 0x50
    System::Collections::Generic::List_1_chainsaw::EnemyBaseContext_* _TargetList_k__BackingField; // 0x58
    chainsaw::EnemyBaseContext* _Grappler_k__BackingField; // 0x60
    chainsaw::Timer* _FadeTimer_k__BackingField; // 0x68
    float _LightFadeSec; // 0x70
    char pad_74[0x4];
}; // Size: 0x78
#pragma pack(pop)
