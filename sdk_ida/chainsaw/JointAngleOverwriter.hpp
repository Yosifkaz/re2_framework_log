#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::Joint;
class chainsaw::DampingVec3;
#pragma pack(push, 1)
class chainsaw::JointAngleOverwriter : public via::clr::ManagedObject {
public:
    via::Joint* _joint_k__BackingField; // 0x10
    char pad_18[0x8];
    via::vec3 overwriteAngle; // 0x20
    char pad_3c[0x4];
    via::vec3 addAngle; // 0x40
    char pad_5c[0x4];
    float angleLimit; // 0x60
    bool _isUpdatedOW_k__BackingField; // 0x64
    bool _isUpdatedDF_k__BackingField; // 0x65
    bool _isUpdateAdd_k__BackingField; // 0x66
    bool _isLocal_k__BackingField; // 0x67
    float _resetSpeed_k__BackingField; // 0x68
    char pad_6c[0x4];
    chainsaw::DampingVec3* _Angle; // 0x70
    char pad_78[0x8];
}; // Size: 0x80
#pragma pack(pop)
