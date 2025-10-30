#pragma once
class chainsaw::posteffect::param::FFTBloom;
class chainsaw::posteffect::FilterSettingFFTBloomUserdata;
#pragma pack(push, 1)
class chainsaw::posteffect::FilterSettingBase_2_chainsaw::posteffect::param::FFTBloom_chainsaw::posteffect::Filte11358454217202851144 {
public:
    char pad_0[0x50];
    int32_t _LayerApplyType; // 0x50
    float _InterpolationSpan; // 0x54
    bool _AlwaysUpdateGoal; // 0x58
    char pad_59[0x7];
    chainsaw::posteffect::param::FFTBloom* _Param; // 0x60
    chainsaw::posteffect::param::FFTBloom* _CurrentParam; // 0x68
    chainsaw::posteffect::FilterSettingFFTBloomUserdata* _UserData; // 0x70
    chainsaw::posteffect::param::FFTBloom* _AnimationStart; // 0x78
    chainsaw::posteffect::param::FFTBloom* _AnimationGoal; // 0x80
    float _AnimationSpan; // 0x88
    float _AnimationFrame; // 0x8c
}; // Size: 0x90
#pragma pack(pop)
