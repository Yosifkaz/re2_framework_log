#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\Ch1c0z0BehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_CheckDistanceToRoleStartPosition : public chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_Base {
public:
    char pad_3a[0x2];
    float _Distance; // 0x3c
    System::Nullable_1_via::vec3_ _StartPosition; // 0x40
}; // Size: 0x7c
#pragma pack(pop)
