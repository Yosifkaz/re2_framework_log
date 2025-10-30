#pragma once
#include "..\via\Quaternion.hpp"
#include ".\AutoWalkFootCoord.hpp"
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::AnimationCurve;
class chainsaw::AutoWalkFootStepNavigator;
class via::motion::MotionJointCoordTable;
class via::Transform;
class via::motion::HipLegRig;
class chainsaw::AutoWalkInterpolationMotionData;
class chainsaw::AutoWalkInterpolationInput;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::AutoWalkInterpolationSolver : public via::clr::ManagedObject {
public:
    class FootCycleInfo : public via::clr::ManagedObject {
    public:
        bool StepL; // 0x10
        char pad_11[0x3];
        float CycleL; // 0x14
        float CycleR; // 0x18
    }; // Size: 0x1c

    chainsaw::AutoWalkFootStepNavigator* _StepsNavigator; // 0x10
    bool IsNextMotionMoveLeg; // 0x18
    bool _IsFadingToEnd_k__BackingField; // 0x19
    bool LastGrounded; // 0x1a
    bool NextMotionStartLeft; // 0x1b
    bool StopAtEndStep; // 0x1c
    char pad_1d[0x3];
    via::motion::MotionJointCoordTable* PreviousLayerInfo; // 0x20
    bool OneFrameAfterBlend; // 0x28
    char pad_29[0x7];
    via::motion::HipLegRig* Rig; // 0x30
    chainsaw::AutoWalkInterpolationMotionData* Data; // 0x38
    via::motion::Motion* Motion; // 0x40
    int32_t LayerIndex; // 0x48
    float TargetSpeed; // 0x4c
    float TargetSpeedLast; // 0x50
    float CurrentSpeed; // 0x54
    float AverageCompDeltaTime; // 0x58
    float MinFirstCycleFrame; // 0x5c
    float MinLastCycleFrame; // 0x60
    int32_t InterpolationMode; // 0x64
    int32_t InterpolationCurve; // 0x68
    float CycleTime; // 0x6c
    float PrevCycleTime; // 0x70
    char pad_74[0x4];
    chainsaw::AutoWalkInterpolationInput* _Input_k__BackingField; // 0x78
    chainsaw::AutoWalkFootCoord CurrentFootsCoord; // 0x80
    bool _IsClockwise_k__BackingField; // 0xf0
    char pad_f1[0x3];
    float HipOffsetY; // 0xf4
    float _BlendStepNum; // 0xf8
    float _ChangeFrame; // 0xfc
    via::Quaternion _PastHipLocalRotation; // 0x100
    uint32_t RightFootNameHash; // 0x120
    uint32_t LeftThighNameHash; // 0x124
    uint32_t RightThighNameHash; // 0x128
    uint32_t LeftShinNameHash; // 0x12c
    uint32_t RightShinNameHash; // 0x130
    char pad_134[0xc];
    via::vec3 LastVelocity; // 0x140
    char pad_15c[0x4];
    float DecelerationRate; // 0x160
    float LastVelocityLimit; // 0x164
    via::AnimationCurve* CurvePosFirst; // 0x168
    via::AnimationCurve* CurvePosLast; // 0x170
    via::AnimationCurve* CurveRotFirst; // 0x178
    via::AnimationCurve* CurveRotLast; // 0x180
    via::AnimationCurve* CurveCogPos; // 0x188
    via::AnimationCurve* CurveCogRot; // 0x190
    float FootUpHeight; // 0x198
    float FootUpRotX; // 0x19c
    float CogCoef; // 0x1a0
    float EffectDistance; // 0x1a4
    bool EnableCogOffsetCurve; // 0x1a8
    char pad_1a9[0x3];
    int32_t CogOffsetCurve; // 0x1ac
    bool UseLegRootCalculation; // 0x1b0
    bool _IsSetuped_k__BackingField; // 0x1b1
    char pad_1b2[0xe];
    via::Quaternion _PastLFootRot; // 0x1c0
    char pad_1e0[0x10];
}; // Size: 0x1f0
#pragma pack(pop)
