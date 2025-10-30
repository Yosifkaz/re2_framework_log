#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::DampingParam : public via::clr::ManagedObject {
public:
    float _DampingRate; // 0x10
    float _DampingTime; // 0x14
}; // Size: 0x18
#pragma pack(pop)
