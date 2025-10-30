#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::Joint;
class via::GameObject;
class via::render::SwingWind;
#pragma pack(push, 1)
class chainsaw::WindPushApplier : public chainsaw::AppBehaviorBase {
public:
    class PushWindParameter : public via::clr::ManagedObject {
    public:
        float WindAmplification; // 0x10
        float WindFrequency; // 0x14
        float WindPhase; // 0x18
        float PointAttenuation; // 0x1c
        via::GameObject* FollowGameObject; // 0x20
        via::Joint* FollowJoint; // 0x28
    }; // Size: 0x30

    via::render::SwingWind* _RefSwingWind; // 0x50
    via::GameObject* _FollowGameObject; // 0x58
    via::Joint* _FollowJoint; // 0x60
}; // Size: 0x68
#pragma pack(pop)
