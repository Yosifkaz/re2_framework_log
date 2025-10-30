#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::FlagConditionStrict;
class chainsaw::ParamCurveAnimator;
#pragma pack(push, 1)
class chainsaw::FlagStarterForParamCurveAnimator_cp11 : public chainsaw::AppBehaviorBase {
public:
    chainsaw::FlagConditionStrict* _StartFlagCondition; // 0x50
    chainsaw::FlagConditionStrict* _AlreadyEndedFlagCondition; // 0x58
    bool _UseAnimationStartRate; // 0x60
    char pad_61[0x3];
    float _AnimationStartRate; // 0x64
    chainsaw::ParamCurveAnimator* _Animator; // 0x68
    bool _Start; // 0x70
    bool _AlreadyEnded; // 0x71
    char pad_72[0x6];
}; // Size: 0x78
#pragma pack(pop)
