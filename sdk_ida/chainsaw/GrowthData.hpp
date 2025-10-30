#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::GrowthData : public via::clr::ManagedObject {
public:
    int32_t _Growth; // 0x10
    float _DelayTime; // 0x14
}; // Size: 0x18
#pragma pack(pop)
