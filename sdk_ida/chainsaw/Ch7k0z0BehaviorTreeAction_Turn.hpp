#pragma once
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch7k0z0BehaviorTreeAction_Turn : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class TrunDirection__ {
    }; // Size: 0x0

    class TrunDirection : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _Angle; // 0x28
    float _AngleRad; // 0x2c
    via::Range _Range; // 0x30
    char pad_48[0x14];
}; // Size: 0x5c
#pragma pack(pop)
