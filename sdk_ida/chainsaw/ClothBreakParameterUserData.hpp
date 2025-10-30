#pragma once
#include ".\AppUserdataBase.hpp"
class ClothBreakParameterPair__;
#pragma pack(push, 1)
class chainsaw::ClothBreakParameterUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::EffectRecordManager::ClothBreakParameterPair__* _ClothBreakParameterPairList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
