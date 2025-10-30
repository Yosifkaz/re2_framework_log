#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AttacheCaseControlBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class via::GameObjectRef__;
class System::Action_1_share::GameObjectStateSetResult_;
#pragma pack(push, 1)
class chainsaw::AttacheCaseLightRootController : public chainsaw::AttacheCaseControlBehaviorBase {
public:
    class Setting : public chainsaw::AppObjectBase {
    public:
        via::vec3 _LocalPosition; // 0x10
        char pad_2c[0x14];
    }; // Size: 0x40

    class Setting__ {
    }; // Size: 0x0

    class SetupStep__ {
    }; // Size: 0x0

    class SetupStep : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::AttacheCaseLightRootController::Setting__* _Settings; // 0x68
    via::GameObjectRef__* _CharmLightRefs; // 0x70
    int32_t _CurrSetupStep_k__BackingField; // 0x78
    char pad_7c[0x4];
    via::GameObject* _Parent; // 0x80
    System::Action_1_share::GameObjectStateSetResult_* OnSetupCompleted; // 0x88
}; // Size: 0x90
#pragma pack(pop)
