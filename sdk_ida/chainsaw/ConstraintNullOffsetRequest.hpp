#pragma once
#include "..\via\vec3.hpp"
#include ".\TransformInterpolateSystem.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::ConstraintNullOffsetRequest : public chainsaw::TransformInterpolateSystem::ParsableRequestRoot {
public:
    via::GameObject* _NullOffsetOwner; // 0x28
    via::GameObject* _NullOffsetTarget; // 0x30
    char pad_38[0x8];
    via::vec3 _NullOffsetTargetOffset; // 0x40
    char pad_5c[0x4];
    bool _ImmediateConstAxisY; // 0x60
    bool _UseConstAxis; // 0x61
    char pad_62[0xe];
    via::vec3 _ConstAxisZ; // 0x70
    char pad_8c[0x4];
}; // Size: 0x90
#pragma pack(pop)
