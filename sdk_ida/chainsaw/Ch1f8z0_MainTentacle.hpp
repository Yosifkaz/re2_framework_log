#pragma once
#include "..\via\Range.hpp"
#include ".\AppObjectBase.hpp"
#include ".\Ch1f8z0ChildBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f8z0_MainTentacle : public chainsaw::Ch1f8z0ChildBase {
public:
    class MainTentacleParam : public chainsaw::AppObjectBase {
    public:
        int32_t _HitPoint; // 0x10
        via::Range _IdleTime; // 0x14
        char pad_2c[0x8];
    }; // Size: 0x34

    class MainTentacleState__ {
    }; // Size: 0x0

    class MainTentacleState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch1f8z0_MainTentacle::MainTentacleParam* _Param; // 0xb0
    int32_t _State; // 0xb8
    float _StateTimer; // 0xbc
    float _IdleStateTime; // 0xc0
    float _HideidleStateTime; // 0xc4
}; // Size: 0xc8
#pragma pack(pop)
