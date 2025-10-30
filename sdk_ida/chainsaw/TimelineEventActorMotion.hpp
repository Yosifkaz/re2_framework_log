#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
class via::GameObject;
class TimelineAutoWalkData;
class chainsaw::MotionController;
#pragma pack(push, 1)
class chainsaw::TimelineEventActorMotion : public chainsaw::AppObjectBase {
public:
    via::GameObject* _TargetGameObject; // 0x10
    chainsaw::TimelineEventMotionUserData::TimelineAutoWalkData* _Data; // 0x18
    chainsaw::MotionController* _Motion; // 0x20
    char pad_28[0x8];
    via::vec3 _StartPosition; // 0x30
    char pad_4c[0x4];
    via::vec3 _GoalPosition; // 0x50
    char pad_6c[0x4];
    bool _IsCrossFade; // 0x70
    char pad_71[0x3];
    int32_t _Count; // 0x74
    float _MaxFrame; // 0x78
    char pad_7c[0x4];
}; // Size: 0x80
#pragma pack(pop)
