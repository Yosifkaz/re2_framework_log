#pragma once
#include ".\Ch1c0z0BehaviorTreeCondition_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeCondition_CheckKidnapTargetDistance : public chainsaw::Ch1c0z0BehaviorTreeCondition_Base {
public:
    int32_t _Compare; // 0x38
    float _Distance; // 0x3c
    bool _IsUseKidnapStartDistance; // 0x40
    char pad_41[0x3];
}; // Size: 0x44
#pragma pack(pop)
