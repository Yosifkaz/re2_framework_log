#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
class AvoidOffsetAnimationCurve;
class via::AnimationCurve;
class chainsaw::DampingParam;
#pragma pack(push, 1)
class chainsaw::PlayerSubCameraParam : public via::clr::ManagedObject {
public:
    via::vec3 _Offset; // 0x10
    char pad_2c[0x4];
    via::vec3 _AvoidOffset; // 0x30
    char pad_4c[0x4];
    chainsaw::DampingParam* _TightFollow; // 0x50
    via::AnimationCurve* _TightRate; // 0x58
}; // Size: 0x60
#pragma pack(pop)
