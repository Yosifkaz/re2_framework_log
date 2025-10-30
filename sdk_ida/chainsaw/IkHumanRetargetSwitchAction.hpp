#pragma once
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::IkHumanRetarget;
class via::GameObject;
class chainsaw::CharacterContext;
class via::motion::Motion;
class System::String;
#pragma pack(push, 1)
class chainsaw::IkHumanRetargetSwitchAction : public chainsaw::BehaviorTreeActionBase {
public:
    class BehaviorTreeActionCategory__ {
    }; // Size: 0x0

    class BehaviorTreeActionCategory : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::GameObject* _OwnerGameObject_k__BackingField; // 0x20
    chainsaw::IkHumanRetarget* _IkHumanRetarget_k__BackingField; // 0x28
    via::motion::Motion* _TargetMotion_k__BackingField; // 0x30
    bool _Setupped_k__BackingField; // 0x38
    bool _FinishedRetarget_k__BackingField; // 0x39
    char pad_3a[0x6];
    System::Guid _RetargetEndTrack_TaskGuid_k__BackingField; // 0x40
    System::String* RetargetSettingTag; // 0x60
    bool FinishWithJackEnd; // 0x68
    bool CheckMotionTracks; // 0x69
    bool IgnoreSelf; // 0x6a
    char pad_6b[0x5];
}; // Size: 0x70
#pragma pack(pop)
