#pragma once
class chainsaw::posteffect::param::ColorCorrect;
class chainsaw::posteffect::FilterSettingColorCorrectUserdata;
#pragma pack(push, 1)
class chainsaw::posteffect::FilterSettingBase_2_chainsaw::posteffect::param::ColorCorrect_chainsaw::posteffect::F1749141198562674166 {
public:
    char pad_0[0x50];
    int32_t _LayerApplyType; // 0x50
    float _InterpolationSpan; // 0x54
    bool _AlwaysUpdateGoal; // 0x58
    char pad_59[0x7];
    chainsaw::posteffect::param::ColorCorrect* _Param; // 0x60
    chainsaw::posteffect::param::ColorCorrect* _CurrentParam; // 0x68
    chainsaw::posteffect::FilterSettingColorCorrectUserdata* _UserData; // 0x70
    chainsaw::posteffect::param::ColorCorrect* _AnimationStart; // 0x78
    chainsaw::posteffect::param::ColorCorrect* _AnimationGoal; // 0x80
    float _AnimationSpan; // 0x88
    float _AnimationFrame; // 0x8c
}; // Size: 0x90
#pragma pack(pop)
