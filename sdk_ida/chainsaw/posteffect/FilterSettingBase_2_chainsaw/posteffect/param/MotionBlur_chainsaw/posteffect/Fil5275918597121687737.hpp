#pragma once
class chainsaw::posteffect::FilterSettingMotionBlurUserdata;
class chainsaw::posteffect::param::MotionBlur;
#pragma pack(push, 1)
class chainsaw::posteffect::FilterSettingBase_2_chainsaw::posteffect::param::MotionBlur_chainsaw::posteffect::Fil5275918597121687737 {
public:
    char pad_0[0x50];
    int32_t _LayerApplyType; // 0x50
    float _InterpolationSpan; // 0x54
    bool _AlwaysUpdateGoal; // 0x58
    char pad_59[0x7];
    chainsaw::posteffect::param::MotionBlur* _Param; // 0x60
    chainsaw::posteffect::param::MotionBlur* _CurrentParam; // 0x68
    chainsaw::posteffect::FilterSettingMotionBlurUserdata* _UserData; // 0x70
    chainsaw::posteffect::param::MotionBlur* _AnimationStart; // 0x78
    chainsaw::posteffect::param::MotionBlur* _AnimationGoal; // 0x80
    float _AnimationSpan; // 0x88
    float _AnimationFrame; // 0x8c
}; // Size: 0x90
#pragma pack(pop)
