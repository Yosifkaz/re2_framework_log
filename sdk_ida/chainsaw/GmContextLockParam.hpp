#pragma once
#include ".\GmContextAIMapEff.hpp"
class chainsaw::AccDataDoorLike;
#pragma pack(push, 1)
class chainsaw::GmContextLockParam : public chainsaw::GmContextAIMapEff {
public:
    chainsaw::AccDataDoorLike* _AccSelf; // 0x70
}; // Size: 0x78
#pragma pack(pop)
