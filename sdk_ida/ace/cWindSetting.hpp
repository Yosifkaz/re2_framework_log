#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class ace::cWindSetting : public via::clr::ManagedObject {
public:
    float Life; // 0x10
    float Cycle0; // 0x14
    float Cycle1; // 0x18
    float Speed0; // 0x1c
    float Speed1; // 0x20
    int32_t _WindPower; // 0x24
}; // Size: 0x28
#pragma pack(pop)
