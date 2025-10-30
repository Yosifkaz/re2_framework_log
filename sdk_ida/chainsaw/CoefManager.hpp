#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::CoefData;
#pragma pack(push, 1)
class chainsaw::CoefManager : public chainsaw::AppObjectBase {
public:
    chainsaw::CoefData* _Raw_k__BackingField; // 0x10
    chainsaw::CoefData* _Prev_k__BackingField; // 0x18
    chainsaw::CoefData* _Res_k__BackingField; // 0x20
    chainsaw::CoefData* _Fin_k__BackingField; // 0x28
    int32_t _NeckCount_k__BackingField; // 0x30
    int32_t _SpineCount_k__BackingField; // 0x34
    float _SmoothingRate_k__BackingField; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
