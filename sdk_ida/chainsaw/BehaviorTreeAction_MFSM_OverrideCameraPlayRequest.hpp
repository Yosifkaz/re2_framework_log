#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class via::GameObject;
class chainsaw::PlayerCameraOverrideSettingUserData;
class chainsaw::PlayerCameraController;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_OverrideCameraPlayRequest : public chainsaw::BehaviorTreeActionBase {
public:
    class TargetObjectType__ {
    }; // Size: 0x0

    class ExecuteTargetType__ {
    }; // Size: 0x0

    class TargetObjectType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ExecuteTargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t CameraTargetType; // 0x20
    int32_t ExecuteType; // 0x24
    int32_t SequenceTargetType; // 0x28
    char pad_2c[0x4];
    chainsaw::PlayerCameraOverrideSettingUserData* UserData; // 0x30
    via::GameObject* _OwnerGameObject_k__BackingField; // 0x38
    via::GameObject* _JackTargetObject_k__BackingField; // 0x40
    chainsaw::SequenceTrackUpdater* _SequenceTrackUpdater_k__BackingField; // 0x48
    chainsaw::PlayerCameraController* _PlayerCameraController_k__BackingField; // 0x50
    System::Guid _SequenceTrackHandle; // 0x58
}; // Size: 0x78
#pragma pack(pop)
