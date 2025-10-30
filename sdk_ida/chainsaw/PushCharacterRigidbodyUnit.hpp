#pragma once
#include "..\via\vec3.hpp"
#include ".\AnimationControlUnit.hpp"
class via::dynamics::ShapeCastResult;
#pragma pack(push, 1)
class chainsaw::PushCharacterRigidbodyUnit : public chainsaw::AnimationControlUnit {
public:
    bool _IsActive_k__BackingField; // 0x50
    char pad_51[0x3];
    float _BlendRate; // 0x54
    via::dynamics::ShapeCastResult* _DynamicsResult; // 0x58
    via::vec3 _PrevPos; // 0x60
}; // Size: 0x7c
#pragma pack(pop)
