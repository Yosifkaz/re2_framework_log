#pragma once
#include "..\..\behavior\EffectEvent.hpp"
class via::effect::script::EffectSphereHolder;
class System::Object;
class System::Collections::Generic::List_1_via::effect::script::EffectSphereHolder::SphereInfo_;
#pragma pack(push, 1)
class via::effect::script::EffectSphere : public via::behavior::EffectEvent {
public:
    System::Collections::Generic::List_1_via::effect::script::EffectSphereHolder::SphereInfo_* SphereList; // 0x100
    System::Object* AllocationKey; // 0x108
    int32_t SphereNo; // 0x110
    char pad_114[0x4];
}; // Size: 0x118
#pragma pack(pop)
