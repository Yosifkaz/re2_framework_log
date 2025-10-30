#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::DialogSessionCharaKindIDInLength : public via::clr::ManagedObject {
public:
    int32_t _Target; // 0x10
    float _Length; // 0x14
    bool _IsTentacleActivated; // 0x18
    bool _Within; // 0x19
    char pad_1a[0x2];
}; // Size: 0x1c
#pragma pack(pop)
