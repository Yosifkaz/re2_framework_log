#pragma once
#include "..\..\via\UserData.hpp"
class System::String;
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::prototype::WalkInterpolationData2 : public via::UserData {
public:
    bool SkeletonSettingGroup; // 0x20
    char pad_21[0x7];
    System::String* LFootIK; // 0x28
    System::String* RFootIK; // 0x30
    System::String* LFoot; // 0x38
    System::String* RFoot; // 0x40
    System::String* LThigh; // 0x48
    System::String* RThigh; // 0x50
    System::String* LShin; // 0x58
    System::String* RShin; // 0x60
    System::String* Hip; // 0x68
    bool GroupNavigation; // 0x70
    char pad_71[0x3];
    float FootSizeR; // 0x74
    float StrideLimit; // 0x78
    float StrideWidth; // 0x7c
    bool GroupWalkSpeed; // 0x80
    bool FootSpeedByMaxCycleFrame; // 0x81
    char pad_82[0x2];
    float Speed; // 0x84
    float MaxCycleFrame; // 0x88
    float MinCycleFrame; // 0x8c
    bool EnableCurve; // 0x90
    char pad_91[0x7];
    via::AnimationCurve* Curve; // 0x98
    bool EnableRotCurve; // 0xa0
    char pad_a1[0x7];
    via::AnimationCurve* RotCurve; // 0xa8
    bool GroupWalkSpeed2; // 0xb0
    char pad_b1[0x3];
    float SpeedLast; // 0xb4
    float MaxLastCycleFrame; // 0xb8
    float MinLastCycleFrame; // 0xbc
    bool EnableCurveLast; // 0xc0
    char pad_c1[0x7];
    via::AnimationCurve* CurveLast; // 0xc8
    bool EnableRotCurveLast; // 0xd0
    char pad_d1[0x7];
    via::AnimationCurve* RotCurveLast; // 0xd8
    bool GroupKneeCtrl; // 0xe0
    char pad_e1[0x3];
    float AdjustKneeRate; // 0xe4
    bool GroupUpFoot; // 0xe8
    char pad_e9[0x3];
    float FootUpHeight; // 0xec
    float FootUpRotation; // 0xf0
    float EffectDistance; // 0xf4
    bool GroupCogCtrl; // 0xf8
    char pad_f9[0x3];
    float CogCoef; // 0xfc
    bool EnableCogCurve; // 0x100
    char pad_101[0x7];
    via::AnimationCurve* CogCurve; // 0x108
    bool EnableCogOffset; // 0x110
    char pad_111[0x3];
    int32_t CogOffsetCurve; // 0x114
    bool GroupRootCtrl; // 0x118
    bool EnableRootRotCurve; // 0x119
    char pad_11a[0x6];
    via::AnimationCurve* RootRotCurve; // 0x120
    bool EnableUseLegRootCalculation; // 0x128
    char pad_129[0x7];
}; // Size: 0x130
#pragma pack(pop)
