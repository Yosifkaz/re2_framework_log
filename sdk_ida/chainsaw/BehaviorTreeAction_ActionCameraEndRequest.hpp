#pragma once
#include ".\BehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CharacterBodyUpdater;
class chainsaw::CameraSwitchParam;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_ActionCameraEndRequest : public chainsaw::BehaviorTreeActionBase {
public:
    class TargetObjectType__ {
    }; // Size: 0x0

    class TargetObjectType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::CharacterBodyUpdater* _BodyUpdater_k__BackingField; // 0x20
    int32_t _CameraTargetType; // 0x28
    char pad_2c[0x4];
    chainsaw::CameraSwitchParam* _SwitchParam; // 0x30
}; // Size: 0x38
#pragma pack(pop)
