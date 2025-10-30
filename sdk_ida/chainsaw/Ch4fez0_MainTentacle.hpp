#pragma once
#include "..\via\Range.hpp"
#include ".\Ch4fez0ChildBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::Ch4fez0_MainTentacle : public chainsaw::Ch4fez0ChildBase {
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

    chainsaw::Ch4fez0_MainTentacle::MainTentacleParam* _Param; // 0xb0
    via::motion::Motion* _ParentMotion; // 0xb8
    int32_t _State; // 0xc0
    float _StateTimer; // 0xc4
    float _IdleStateTime; // 0xc8
    float _HideidleStateTime; // 0xcc
}; // Size: 0xd0
#pragma pack(pop)
