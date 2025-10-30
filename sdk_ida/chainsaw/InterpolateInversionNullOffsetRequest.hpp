#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\TransformInterpolateSystem.hpp"
class via::Transform;
class chainsaw::InterpolationData;
class via::Joint;
class System::Action_2_via::vec3_via::Quaternion_;
#pragma pack(push, 1)
class chainsaw::InterpolateInversionNullOffsetRequest : public chainsaw::TransformInterpolateSystem::InterpolateRequestRoot {
public:
    via::vec3 _StartPos_k__BackingField; // 0x30
    char pad_4c[0x4];
    chainsaw::InterpolationData* _Data_k__BackingField; // 0x50
    via::Transform* _ConstTarget_k__BackingField; // 0x58
    System::Action_2_via::vec3_via::Quaternion_* _OnEnd_k__BackingField; // 0x60
    via::Joint* _NullOffsetJoint_k__BackingField; // 0x68
    bool _SetY_k__BackingField; // 0x70
    bool _SetRotXZ_k__BackingField; // 0x71
    char pad_72[0xe];
}; // Size: 0x80
#pragma pack(pop)
