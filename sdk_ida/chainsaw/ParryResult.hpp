#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::ParryResult : public via::clr::ManagedObject {
public:
    bool _Successful_k__BackingField; // 0x10
    bool _IsForceParryMot_k__BackingField; // 0x11
    char pad_12[0x2];
    int32_t _EffectType_k__BackingField; // 0x14
    int32_t _PlayerMotType_k__BackingField; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
