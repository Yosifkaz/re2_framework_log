#pragma once
#include ".\RailCarCrew.hpp"
class VariableHandle;
#pragma pack(push, 1)
class chainsaw::RailCarCrewPartner : public chainsaw::RailCarCrew {
public:
    chainsaw::RailCarCrewPL::VariableHandle* _Variables_k__BackingField; // 0xe0
    float _TiltTimer_k__BackingField; // 0xe8
    int32_t _PlayerFiredCount_k__BackingField; // 0xec
    bool _PlayerFired_k__BackingField; // 0xf0
    char pad_f1[0x3];
    float _HairChainReduceDistance_k__BackingField; // 0xf4
    bool _HideWeapon_k__BackingField; // 0xf8
    char pad_f9[0x7];
}; // Size: 0x100
#pragma pack(pop)
