#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::PlayerCameraShakeUserData;
class chainsaw::MainCameraController;
class System::String;
class chainsaw::CameraShakeParam;
class via::GameObject;
class chainsaw::NameHash;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_Ch4fbz0CameraShake : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class TimingType__ {
    }; // Size: 0x0

    class SettingType__ {
    }; // Size: 0x0

    class TimingType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SettingType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* DevTextForSeqUse; // 0x28
    via::GameObject* _TargetObject_k__BackingField; // 0x30
    chainsaw::MainCameraController* _TargetCamera_k__BackingField; // 0x38
    int32_t _Timing; // 0x40
    int32_t _Setting; // 0x44
    chainsaw::CameraShakeParam* _ShakeParam; // 0x48
    chainsaw::NameHash* _KeyName; // 0x50
    chainsaw::SequenceTrackUpdater* _SequenceTrackUpdater; // 0x58
    System::Guid _SequenceTrackHandle; // 0x60
}; // Size: 0x80
#pragma pack(pop)
