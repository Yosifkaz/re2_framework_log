#pragma once
#include ".\GimmickContext.hpp"
class chainsaw::FlagCondition;
#pragma pack(push, 1)
class chainsaw::GmContextBrokenGate : public chainsaw::GimmickContext {
public:
    chainsaw::FlagCondition* _Condition; // 0x60
}; // Size: 0x68
#pragma pack(pop)
