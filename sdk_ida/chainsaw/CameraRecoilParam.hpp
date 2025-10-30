#pragma once
#include "..\via\Range.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::CameraRecoilParam : public via::clr::ManagedObject {
public:
    float _Yaw; // 0x10
    float _Pitch; // 0x14
    via::Range _YawRangeDeg; // 0x18
    float _CurveTime; // 0x30
    float _InvalidCancelTime; // 0x34
}; // Size: 0x38
#pragma pack(pop)
