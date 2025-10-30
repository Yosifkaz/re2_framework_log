#pragma once
#include "..\via\vec3.hpp"
#include ".\TransformInterpolateSystem.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::ConstraintNullOffsetPosRequest : public chainsaw::TransformInterpolateSystem::ParsableRequestRoot {
public:
    via::GameObject* _NullOffsetOwner; // 0x28
    via::vec3 _NullOffsetTargetPos; // 0x30
    char pad_4c[0x4];
    bool _UseOtherConstJoint; // 0x50
    char pad_51[0x3];
    uint32_t _OtherConstJointNameHash; // 0x54
    char pad_58[0x8];
}; // Size: 0x60
#pragma pack(pop)
