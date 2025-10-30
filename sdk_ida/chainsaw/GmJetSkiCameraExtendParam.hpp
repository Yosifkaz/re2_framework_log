#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::GmJetSkiCameraExtendParam : public chainsaw::AppObjectBase {
public:
    via::vec3 _InterpOffsetAtZero; // 0x10
    char pad_2c[0x4];
    via::vec3 _InterpAvoidOffsetAtZero; // 0x30
    char pad_4c[0x4];
    via::AnimationCurve* _InterpOffsetRateCurve; // 0x50
    via::AnimationCurve* _InterpOffsetAddRateCurve; // 0x58
    float _CameraPositionDampingRate; // 0x60
    float _CameraPositionDampingTime; // 0x64
    float _CameraHeightDampingRate; // 0x68
    float _CameraHeightDampingTime; // 0x6c
    float _CameraRotationDampingRate; // 0x70
    float _CameraRotationDampingTime; // 0x74
    float _CourseChangeCameraInterpolationTime; // 0x78
    float _LookAtRouteDirBlendRate; // 0x7c
    via::AnimationCurve* _CameraFOVCurve; // 0x80
    via::AnimationCurve* _CameraAddFOVCurve; // 0x88
    float _CameraFOVDampingRate; // 0x90
    float _CameraFOVDampingTime; // 0x94
    float _GazeDestinationSpeedMultiplyCoef; // 0x98
    char pad_9c[0x4];
}; // Size: 0xa0
#pragma pack(pop)
