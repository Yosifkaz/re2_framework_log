#pragma once
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppUserdataBase.hpp"
class System::String;
class AvoidOffsetAnimationCurve;
class chainsaw::DampingParam;
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::PlayerCameraOverrideParamUserData : public chainsaw::AppUserdataBase {
public:
    class UseParamType__ {
    }; // Size: 0x0

    class UseParamType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _UseParam; // 0x20
    char pad_24[0x4];
    System::String* _JointName; // 0x28
    float _FieldOfView; // 0x30
    via::Range _YawRangeDeg; // 0x34
    char pad_4c[0x4];
    via::vec3 _Offset; // 0x50
    char pad_6c[0x4];
    via::vec3 _AvoidOffset; // 0x70
    float _GazeDistance; // 0x8c
    chainsaw::DampingParam* _DistanceDamping; // 0x90
    via::AnimationCurve* _GazeDistanceXCurve; // 0x98
    via::AnimationCurve* _GazeDistanceYCurve; // 0xa0
    chainsaw::DampingParam* _Follow; // 0xa8
    bool _EnableTightFollow; // 0xb0
    char pad_b1[0x7];
    chainsaw::DampingParam* _TightFollow; // 0xb8
    via::AnimationCurve* _TightRate; // 0xc0
    chainsaw::DampingParam* _Input; // 0xc8
    bool _UseOutput; // 0xd0
    char pad_d1[0x7];
    chainsaw::DampingParam* _Output; // 0xd8
    float _MaxCocSize; // 0xe0
    float _NearBokehSmoothPower; // 0xe4
    float _FNumber; // 0xe8
    float _SensorSize; // 0xec
    float _FocusDistanceOffset; // 0xf0
    int32_t _DOFType; // 0xf4
    char pad_f8[0x8];
}; // Size: 0x100
#pragma pack(pop)
