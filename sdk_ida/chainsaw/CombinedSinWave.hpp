#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::CombinedSinWave : public chainsaw::AppObjectBase {
public:
    class Term : public via::clr::ManagedObject {
    public:
        int32_t _Index; // 0x10
        float _Amplitude; // 0x14
        float _Phase; // 0x18
    }; // Size: 0x1c

    class Term__ {
    }; // Size: 0x0

    chainsaw::CombinedSinWave::Term__* _Terms; // 0x10
    float _Frequency; // 0x18
    char pad_1c[0x4];
}; // Size: 0x20
#pragma pack(pop)
