#pragma once
#include "..\via\vec3.hpp"
#include ".\TransformInterpolateSystem.hpp"
#include "..\System\Enum.hpp"
class chainsaw::DampingVec3;
class System::Func_1_via::vec3_;
class chainsaw::GroundAdsorber;
#pragma pack(push, 1)
class chainsaw::InterpolateTiltRequest : public chainsaw::TransformInterpolateSystem::InterpolateRequestRoot {
public:
    class TiltMode__ {
    }; // Size: 0x0

    class TiltMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t Mode; // 0x30
    char pad_34[0x4];
    chainsaw::DampingVec3* _Axis_k__BackingField; // 0x38
    via::vec3 Axis0; // 0x40
    char pad_5c[0x4];
    System::Func_1_via::vec3_* _Axis1Func_k__BackingField; // 0x60
    bool IsDamping; // 0x68
    bool _FirstUpdate_k__BackingField; // 0x69
    char pad_6a[0x6];
    chainsaw::GroundAdsorber* _GroundAdsorber_k__BackingField; // 0x70
    char pad_78[0x8];
}; // Size: 0x80
#pragma pack(pop)
