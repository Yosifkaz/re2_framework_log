#pragma once
#include "..\via\Range.hpp"
#include ".\AppObjectBase.hpp"
#include ".\Ch1f8z0ChildBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f8z0_20Tentacle : public chainsaw::Ch1f8z0ChildBase {
public:
    class Sub20TentacleParam : public chainsaw::AppObjectBase {
    public:
        int32_t _HitPoint; // 0x10
        via::Range _HideidleTime; // 0x14
    }; // Size: 0x2c

    class Sub20TentacleState__ {
    }; // Size: 0x0

    class Sub20TentacleState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0xb0
#pragma pack(pop)
