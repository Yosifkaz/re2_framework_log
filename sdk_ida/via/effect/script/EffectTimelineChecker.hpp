#pragma once
#include "..\..\Behavior.hpp"
#include "..\..\..\System\Enum.hpp"
class System::String;
class via::timeline::Timeline;
class via::GameObject;
#pragma pack(push, 1)
class via::effect::script::EffectTimelineChecker : public via::Behavior {
public:
    class Routine__ {
    }; // Size: 0x0

    class Routine : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_48[0x8];
    via::GameObject* OwnerPlayer; // 0x50
    int32_t RoutineNo; // 0x58
    char pad_5c[0x4];
    via::timeline::Timeline* cpTimeline; // 0x60
    bool requestFinishFlag; // 0x68
    char pad_69[0x3];
    int32_t bindType; // 0x6c
    int32_t EndType; // 0x70
    char pad_74[0x4];
    System::String* rootName; // 0x78
}; // Size: 0x80
#pragma pack(pop)
