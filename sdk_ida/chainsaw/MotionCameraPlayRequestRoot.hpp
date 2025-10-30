#pragma once
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CameraSwitchParam;
class via::GameObject;
class chainsaw::MotionCameraContainer;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::MotionCameraPlayRequestRoot : public chainsaw::BehaviorTreeActionBase {
public:
    class TargetObjectType__ {
    }; // Size: 0x0

    class TargetObjectType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::GameObject* _OwnerGameObject_k__BackingField; // 0x20
    via::GameObject* _JackTargetObject_k__BackingField; // 0x28
    int32_t _CameraTargetType; // 0x30
    float _StartFream; // 0x34
    bool _IsMotSeqInterrupt; // 0x38
    char pad_39[0x3];
    int32_t _MotSeqTarget; // 0x3c
    chainsaw::CameraSwitchParam* _SwitchParam; // 0x40
    bool _IsRequestEnd; // 0x48
    bool _IsMotSeqEnd; // 0x49
    char pad_4a[0x2];
    float _ProgressFream; // 0x4c
    chainsaw::MotionCameraContainer* _CurrentMotionCameraContainer; // 0x50
    chainsaw::SequenceTrackUpdater* _CurrentSequenceTrackUpdater; // 0x58
    System::Guid _SequenceTrackHandle; // 0x60
}; // Size: 0x80
#pragma pack(pop)
