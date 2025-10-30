#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::DampingFloat : public via::clr::ManagedObject {
public:
    char pad_10[0x1c];
    float _ProgressRate; // 0x2c
}; // Size: 0x30
#pragma pack(pop)
