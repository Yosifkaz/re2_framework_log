#pragma once
#include ".\GmContextLockParam.hpp"
class StratumBool__;
#pragma pack(push, 1)
class chainsaw::GmContextAutoDoor : public chainsaw::GmContextLockParam {
public:
    chainsaw::RuleStratum::StratumBool__* _LockRule; // 0x78
}; // Size: 0x80
#pragma pack(pop)
