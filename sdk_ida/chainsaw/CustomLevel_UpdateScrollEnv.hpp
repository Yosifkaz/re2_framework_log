#pragma once
#include ".\AppBehaviorBase.hpp"
class via::GameObject__;
#pragma pack(push, 1)
class chainsaw::CustomLevel_UpdateScrollEnv : public chainsaw::AppBehaviorBase {
public:
    float _Speed; // 0x50
    float _Size; // 0x54
    float _Threshold; // 0x58
    float _Span; // 0x5c
    via::GameObject__* _Children; // 0x60
}; // Size: 0x68
#pragma pack(pop)
