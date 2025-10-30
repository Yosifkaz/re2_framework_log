#pragma once
#include "..\System\Enum.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class via::GameObject;
class chainsaw::ShellGeneratorBase;
class via::Joint;
class chainsaw::MainCameraController;
class chainsaw::PlayerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_PredictShell : public chainsaw::BehaviorTreeActionBase {
public:
    class GenerateOwnerType__ {
    }; // Size: 0x0

    class GenerateFollowTarget__ {
    }; // Size: 0x0

    class GenerateOwnerType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class GenerateFollowTarget : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::ShellGeneratorBase* _ShellGenerator_k__BackingField; // 0x20
    via::GameObject* _OwnerGameObject_k__BackingField; // 0x28
    chainsaw::PlayerHeadUpdater* _PlayerHeadUpdater_k__BackingField; // 0x30
    chainsaw::MainCameraController* _CameraController_k__BackingField; // 0x38
    via::Joint* _GenerateFollowJoint_k__BackingField; // 0x40
    int32_t _OwnerType; // 0x48
    int32_t _FollowTarget; // 0x4c
}; // Size: 0x50
#pragma pack(pop)
