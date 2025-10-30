#pragma once
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\via\Range.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::Arms;
class chainsaw::Timer;
class System::Action;
class via::Transform;
#pragma pack(push, 1)
class chainsaw::ShellDummyBase : public chainsaw::AppBehaviorBase {
public:
    class GenerateRequestInfo : public via::clr::ManagedObject {
    public:
        System::Nullable_1_System::Single_ _LifeTime_k__BackingField; // 0x10
    }; // Size: 0x28

    via::Transform* _Transform_k__BackingField; // 0x50
    int32_t CurrentState; // 0x58
    float _CurrentAliveTime_k__BackingField; // 0x5c
    chainsaw::Timer* _LifeTimer_k__BackingField; // 0x60
    chainsaw::Timer* _CameraCheckIntervalTimer_k__BackingField; // 0x68
    bool _IsInsideCamera_k__BackingField; // 0x70
    char pad_71[0x7];
    chainsaw::Arms* _OwnerArms_k__BackingField; // 0x78
    bool _ObjectPoolEnable_k__BackingField; // 0x80
    char pad_81[0x7];
    System::Action* ReleaseSelf; // 0x88
    float _LatestToCameraLengthSq_k__BackingField; // 0x90
    int32_t _ManagedGroup; // 0x94
    float _LifeTime; // 0x98
    via::Range _InsideCameraMarginRange; // 0x9c
}; // Size: 0xb4
#pragma pack(pop)
