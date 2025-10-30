#pragma once
#include ".\AppBehaviorBase.hpp"
class StratumBool__;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::ObjectHide : public chainsaw::AppBehaviorBase {
public:
    chainsaw::RuleStratum::StratumBool__* Settings; // 0x50
    float _WaitHide; // 0x58
    float _WaitAppear; // 0x5c
    via::GameObject* _Target; // 0x60
    bool _CurHide; // 0x68
    char pad_69[0x3];
    float _Timer; // 0x6c
}; // Size: 0x70
#pragma pack(pop)
