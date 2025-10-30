#pragma once
#include ".\AppBehaviorBase.hpp"
class via::GameObject;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::StreamingDummyController : public chainsaw::AppBehaviorBase {
public:
    via::Joint* _FollowJoint; // 0x50
    via::GameObject* _FollowGameObject; // 0x58
    bool _CurrentIsEvent; // 0x60
    char pad_61[0x7];
}; // Size: 0x68
#pragma pack(pop)
