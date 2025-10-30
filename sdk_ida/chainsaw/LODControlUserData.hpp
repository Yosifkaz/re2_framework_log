#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::LODControlUserData : public chainsaw::AppUserdataBase {
public:
    class LOD_LEVEL__ {
    }; // Size: 0x0

    class LOD_LEVEL : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _JointHash; // 0x20
    float _LODDistanceSq1; // 0x24
    float _LODDistanceSq2; // 0x28
    float _LODDistanceSq3; // 0x2c
    float _LODDistanceSq4; // 0x30
    float _LODDistanceSq5; // 0x34
    int32_t _MaxLODLevel; // 0x38
}; // Size: 0x3c
#pragma pack(pop)
