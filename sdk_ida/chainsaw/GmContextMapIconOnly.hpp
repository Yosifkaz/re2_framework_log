#pragma once
#include ".\GimmickContext.hpp"
class StratumBool__;
class chainsaw::ContextID__;
#pragma pack(push, 1)
class chainsaw::GmContextMapIconOnly : public chainsaw::GimmickContext {
public:
    chainsaw::RuleStratum::StratumBool__* _LockHide; // 0x60
    chainsaw::ContextID__* _Detected; // 0x68
    bool _UseSelfDetected; // 0x70
    char pad_71[0x7];
}; // Size: 0x78
#pragma pack(pop)
