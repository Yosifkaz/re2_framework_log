#pragma once
#include ".\GlBase.hpp"
class StratumBool__;
#pragma pack(push, 1)
class chainsaw::GlDropItemEraser : public chainsaw::GlBase {
public:
    int32_t _TargetStageID; // 0x50
    float _Radius; // 0x54
    chainsaw::RuleStratum::StratumBool__* _Rule; // 0x58
    int32_t _Rno; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)
