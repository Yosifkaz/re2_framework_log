#pragma once
#include ".\GmHookShotFsmCondition_Base.hpp"
class via::GameObject;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::GmHookShotFsmCondition_CheckFloor : public chainsaw::GmHookShotFsmCondition_Base {
public:
    float _OverFrame; // 0x48
    bool _NoCorrection; // 0x4c
    char pad_4d[0x3];
    via::GameObject* _PlayerGameObject; // 0x50
    via::motion::Motion* _Motion; // 0x58
    int32_t _TargetMotionLayerNo; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)
