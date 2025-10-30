#pragma once
#include ".\NpcCommonParameter.hpp"
class via::Prefab;
class chainsaw::PartnerNpcParameterBattle;
class chainsaw::PartnerNpcCommonParameterAvoid;
#pragma pack(push, 1)
class chainsaw::PartnerNpcCommonParameter : public chainsaw::NpcCommonParameter {
public:
    chainsaw::PartnerNpcParameterBattle* _Battle; // 0x30
    chainsaw::PartnerNpcCommonParameterAvoid* _Avoid; // 0x38
    via::Prefab* _AstralBodyPrefab; // 0x40
}; // Size: 0x48
#pragma pack(pop)
