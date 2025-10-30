#pragma once
#include ".\NpcCommonParameterUnit.hpp"
#pragma pack(push, 1)
class chainsaw::PartnerNpcParameterBattle : public chainsaw::NpcCommonParameterUnit {
public:
    float _KidnappedDistance; // 0x20
    float _KidnappedTime; // 0x24
    float _KidnappedGraceTime; // 0x28
    float _PermitKidnappedInterval; // 0x2c
}; // Size: 0x30
#pragma pack(pop)
