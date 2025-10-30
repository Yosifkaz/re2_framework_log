#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Action_1_via::GameObject_;
class chainsaw::Ch1d1z1BodyUpdater;
class via::physics::RequestSetCollider;
#pragma pack(push, 1)
class chainsaw::Ch1d1z1PushSensor : public chainsaw::AppBehaviorBase {
public:
    bool _RequestSensorEnable_k__BackingField; // 0x50
    char pad_51[0x3];
    uint32_t _SensorColliderID_k__BackingField; // 0x54
    System::Action_1_via::GameObject_* _onSensorHit_k__BackingField; // 0x58
    chainsaw::Ch1d1z1BodyUpdater* _BodyUpdater_k__BackingField; // 0x60
    via::physics::RequestSetCollider* _RequestSetCollider_k__BackingField; // 0x68
    bool Setuped; // 0x70
    char pad_71[0x7];
}; // Size: 0x78
#pragma pack(pop)
