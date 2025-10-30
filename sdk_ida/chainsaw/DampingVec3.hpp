#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::DampingVec3 : public via::clr::ManagedObject {
public:
    char pad_10[0x40];
    float _ProgressRate; // 0x50
    bool _IsPolar; // 0x54
    char pad_55[0x3];
}; // Size: 0x58
#pragma pack(pop)
