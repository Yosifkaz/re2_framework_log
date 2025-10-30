#pragma once
#include "..\..\behavior\EffectEvent.hpp"
class via::effect::script::EffectPositionHolder;
class System::Collections::Generic::List_1_via::effect::script::EffectPositionHolder::PositionInfo_;
class System::Object;
#pragma pack(push, 1)
class via::effect::script::EffectPosition : public via::behavior::EffectEvent {
public:
    System::Object* AllocationKey; // 0x100
    int32_t PointNo; // 0x108
    char pad_10c[0x4];
}; // Size: 0x110
#pragma pack(pop)
