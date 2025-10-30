#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\TransformInterpolateSystem.hpp"
class via::GameObject;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::InterpolateNullOffsetRequest : public chainsaw::TransformInterpolateSystem::InterpolateRequestRoot {
public:
    via::vec3 _StartPos_k__BackingField; // 0x30
    char pad_4c[0x4];
    via::vec3 _Pos0_k__BackingField; // 0x50
    char pad_6c[0x4];
    bool _ConstObjectMode_k__BackingField; // 0x70
    char pad_71[0x7];
    via::GameObject* _ConstTarget_k__BackingField; // 0x78
    via::vec3 _ConstTargetOffset_k__BackingField; // 0x80
    char pad_9c[0x4];
    System::Nullable_1_via::vec3_ _ConstAxisY_k__BackingField; // 0xa0
    char pad_dc[0x20];
}; // Size: 0xfc
#pragma pack(pop)
