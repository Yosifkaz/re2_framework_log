#pragma once
#include ".\GmContextLockParam.hpp"
class StaticDataLockGate;
#pragma pack(push, 1)
class chainsaw::GmContextShutter : public chainsaw::GmContextLockParam {
public:
    chainsaw::GimmickContext::StaticDataLockGate* _MyStatic_k__BackingField; // 0x78
}; // Size: 0x80
#pragma pack(pop)
