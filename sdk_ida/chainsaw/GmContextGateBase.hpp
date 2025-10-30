#pragma once
#include ".\GmContextLockParam.hpp"
class StratumBool__;
#pragma pack(push, 1)
class chainsaw::GmContextGateBase : public chainsaw::GmContextLockParam {
public:
    chainsaw::RuleStratum::StratumBool__* _LockRule; // 0x78
    bool IsNpcCheck; // 0x80
    char pad_81[0x7];
}; // Size: 0x88
#pragma pack(pop)
