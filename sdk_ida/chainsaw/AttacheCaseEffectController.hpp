#pragma once
#include "..\via\vec3.hpp"
#include ".\AttacheCaseControlBehaviorBase.hpp"
class via::effect::EffectPlayer;
#pragma pack(push, 1)
class chainsaw::AttacheCaseEffectController : public chainsaw::AttacheCaseControlBehaviorBase {
public:
    float _StartSpeed; // 0x68
    float _IdleSpeed; // 0x6c
    float _KillSpeed; // 0x70
    float _HideAlpha; // 0x74
    float _DefaultAlpha_Main_k__BackingField; // 0x78
    float _DefaultAlpha_Center_k__BackingField; // 0x7c
    float _DefaultAlpha_Around_k__BackingField; // 0x80
    float _DefaultAlpha_k__BackingField; // 0x84
    char pad_88[0x8];
    via::vec3 Distance; // 0x90
    char pad_ac[0x4];
}; // Size: 0xb0
#pragma pack(pop)
