#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch1c0z0BehaviorTreeAction_CommonBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_DodgeRotateMotionRootDir : public chainsaw::Ch1c0z0BehaviorTreeAction_CommonBase {
public:
    float _RotateFrame; // 0x28
    char pad_2c[0x4];
    via::vec3 _DodgeDir; // 0x30
}; // Size: 0x4c
#pragma pack(pop)
