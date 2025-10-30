#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::FlagConditionStrict;
class chainsaw::ParamCurveAnimator;
#pragma pack(push, 1)
class chainsaw::FlagStarterForParamCurveAnimator : public chainsaw::AppBehaviorBase {
public:
    chainsaw::FlagConditionStrict* _StartFlagCondition; // 0x50
    chainsaw::FlagConditionStrict* _AlreadyEndedFlagCondition; // 0x58
    chainsaw::ParamCurveAnimator* _Animator; // 0x60
    bool _Start; // 0x68
    bool _AlreadyEnded; // 0x69
    char pad_6a[0x6];
}; // Size: 0x70
#pragma pack(pop)
