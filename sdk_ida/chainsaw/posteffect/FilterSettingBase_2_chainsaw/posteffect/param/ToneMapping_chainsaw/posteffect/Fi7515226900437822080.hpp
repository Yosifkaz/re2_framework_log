#pragma once
class chainsaw::posteffect::param::ToneMapping;
class chainsaw::posteffect::FilterSettingToneMappingUserdata;
#pragma pack(push, 1)
class chainsaw::posteffect::FilterSettingBase_2_chainsaw::posteffect::param::ToneMapping_chainsaw::posteffect::Fi7515226900437822080 {
public:
    char pad_0[0x50];
    int32_t _LayerApplyType; // 0x50
    float _InterpolationSpan; // 0x54
    bool _AlwaysUpdateGoal; // 0x58
    char pad_59[0x7];
    chainsaw::posteffect::param::ToneMapping* _Param; // 0x60
    chainsaw::posteffect::param::ToneMapping* _CurrentParam; // 0x68
    chainsaw::posteffect::FilterSettingToneMappingUserdata* _UserData; // 0x70
    chainsaw::posteffect::param::ToneMapping* _AnimationStart; // 0x78
    chainsaw::posteffect::param::ToneMapping* _AnimationGoal; // 0x80
    float _AnimationSpan; // 0x88
    float _AnimationFrame; // 0x8c
}; // Size: 0x90
#pragma pack(pop)
