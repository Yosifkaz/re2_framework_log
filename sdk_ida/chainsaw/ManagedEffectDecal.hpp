#pragma once
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include "..\via\behavior\EffectEvent.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::ManagedEffectDecal : public via::behavior::EffectEvent {
public:
    class DecalDirectionEnum__ {
    }; // Size: 0x0

    class DecalUpEnum__ {
    }; // Size: 0x0

    class DecalDirectionEnum : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DecalUpEnum : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t DecalDirection; // 0x100
    int32_t DecalUpDirection; // 0x104
    float RandomRollRange; // 0x108
    int32_t ProjectionShape; // 0x10c
    via::Range ScaleXY; // 0x110
    char pad_128[0x8];
    via::vec3 obbDirection; // 0x130
    char pad_14c[0x4];
}; // Size: 0x150
#pragma pack(pop)
