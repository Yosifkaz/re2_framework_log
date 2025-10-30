#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::CustomJointPulleys;
class chainsaw::GmGoAlongIfThereIsNPC;
#pragma pack(push, 1)
class chainsaw::Custom_gm81_520 : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GmGoAlongIfThereIsNPC* _Gm; // 0x50
    chainsaw::CustomJointPulleys* _JPulleys; // 0x58
    float _NowRate; // 0x60
    float _OldRate; // 0x64
}; // Size: 0x68
#pragma pack(pop)
