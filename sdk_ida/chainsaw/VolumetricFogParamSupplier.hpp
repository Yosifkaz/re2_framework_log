#pragma once
#include ".\AppBehaviorBase.hpp"
class Phase__application__Version16093029784687582697;
class chainsaw::VolumetricFogParamSetter;
#pragma pack(push, 1)
class chainsaw::VolumetricFogParamSupplier : public chainsaw::AppBehaviorBase {
public:
    chainsaw::RuleStratum::StratumGeneric_1__chainsaw::VolumetricFogParamSetter::Phase__application__Version16093029784687582697* Settings; // 0x50
    chainsaw::VolumetricFogParamSetter* _Target; // 0x58
    int32_t _Was; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)
