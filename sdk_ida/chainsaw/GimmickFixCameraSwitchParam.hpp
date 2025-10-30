#pragma once
#include ".\GimmickCameraSwitchParamBase.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
class chainsaw::GimmickFixCameraController;
class chainsaw::CameraViewParam;
class System::String;
class via::AnimationCurve;
class System::Func_1_System::Boolean_;
class chainsaw::posteffect::param::DepthOfField;
#pragma pack(push, 1)
class chainsaw::GimmickFixCameraSwitchParam : public chainsaw::GimmickCameraSwitchParamBase {
public:
    class __c__DisplayClass125_0 {
    public:
        char pad_0[0x10];
        float black; // 0x10
        char pad_14[0x4];
        chainsaw::GimmickFixCameraController* camera; // 0x18
        float open; // 0x20
        char pad_24[0x4];
        System::String* name; // 0x28
        System::Func_1_System::Boolean_* __9__1; // 0x30
    }; // Size: 0x38

    chainsaw::CameraViewParam* _ViewParam; // 0x60
    float _Time; // 0x68
    float _InterpolateTimeOnSameCamera; // 0x6c
    bool _EnableRotationBlur; // 0x70
    char pad_71[0x7];
    via::AnimationCurve* _YawBlurCurve; // 0x78
    via::AnimationCurve* _PitchBlurCurve; // 0x80
    bool _EnableDOF; // 0x88
    char pad_89[0x7];
    chainsaw::posteffect::param::DepthOfField* _DOFParam; // 0x90
    bool _EnablePostEffectLayer; // 0x98
    bool _OverrideVignettingBrightness; // 0x99
    char pad_9a[0x2];
    float _VignettingBrightness; // 0x9c
    bool _OverrideEV; // 0xa0
    char pad_a1[0x3];
    float _EV; // 0xa4
    bool _EnableApproach; // 0xa8
    char pad_a9[0x3];
    float _ApproachTime; // 0xac
    float _ApproachDistance; // 0xb0
    float _ApproachTimeOffSet; // 0xb4
    bool _EnableCut; // 0xb8
    char pad_b9[0x7];
    via::vec3 _CutPos; // 0xc0
    char pad_dc[0x4];
    float _CutFOV; // 0xe0
    bool _EnableMotionShake; // 0xe4
    char pad_e5[0x3];
    uint32_t _ShakeMotID; // 0xe8
    float _ShakeOffSetTime; // 0xec
    bool _EnableMotionImpact; // 0xf0
    char pad_f1[0x3];
    uint32_t _ImpactMotID; // 0xf4
    float _ImpactOffSetTime; // 0xf8
    bool _FadeStart; // 0xfc
    char pad_fd[0x3];
    float _FadeStartBlackTime; // 0x100
    float _FadeStartOpenTime; // 0x104
    bool _FadeEnd; // 0x108
    char pad_109[0x3];
    float _FadeEndBlackTime; // 0x10c
    float _FadeEndOpenTime; // 0x110
    char pad_114[0xc];
}; // Size: 0x120
#pragma pack(pop)
