#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\via\Range.hpp"
#include ".\Ch4fez0BehaviorTreeAction_MFSM_Base.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::Ch4fez0BehaviorTreeAction_MFSM_Approach : public chainsaw::Ch4fez0BehaviorTreeAction_MFSM_Base {
public:
    float BaseDistance; // 0x78
    float Radius; // 0x7c
    System::Nullable_1_via::vec3_ _BasePosition; // 0x80
}; // Size: 0xbc
#pragma pack(pop)
