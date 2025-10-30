#pragma once
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::AnimationCurve;
class System::String;
class chainsaw::DampingParam;
#pragma pack(push, 1)
class chainsaw::PlayerCameraParam : public via::clr::ManagedObject {
public:
    class AvoidOffsetAnimationCurve : public via::clr::ManagedObject {
    public:
        via::AnimationCurve* x; // 0x10
        via::AnimationCurve* y; // 0x18
        via::AnimationCurve* z; // 0x20
    }; // Size: 0x28

    System::String* _JointName; // 0x10
    float _FieldOfView; // 0x18
    via::Range _YawRangeDeg; // 0x1c
    char pad_34[0xc];
    via::vec3 _Offset; // 0x40
    char pad_5c[0x4];
    via::vec3 _AvoidOffset; // 0x60
    float _GazeDistance; // 0x7c
    chainsaw::DampingParam* _DistanceDamping; // 0x80
    via::AnimationCurve* _GazeDistanceXCurve; // 0x88
    via::AnimationCurve* _GazeDistanceYCurve; // 0x90
    chainsaw::DampingParam* _Follow; // 0x98
    bool _EnableTightFollow; // 0xa0
    char pad_a1[0x7];
    chainsaw::DampingParam* _TightFollow; // 0xa8
    via::AnimationCurve* _TightRate; // 0xb0
    float _MaxCocSize; // 0xb8
    float _NearBokehSmoothPower; // 0xbc
    float _FNumber; // 0xc0
    float _SensorSize; // 0xc4
    float _FocusDistanceOffset; // 0xc8
    int32_t _DOFType; // 0xcc
}; // Size: 0xd0
#pragma pack(pop)
