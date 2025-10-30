#pragma once
#include "..\..\behavior\EffectEvent.hpp"
#include "..\..\clr\ManagedObject.hpp"
class via::render::GridFluid2DPressure;
class System::Collections::Generic::List_1_via::effect::script::EffectFluid2DPressure::Fluid2DPressureElement_;
#pragma pack(push, 1)
class via::effect::script::EffectFluid2DPressure : public via::behavior::EffectEvent {
public:
    class Fluid2DPressureElement : public via::clr::ManagedObject {
    public:
        int32_t Index; // 0x10
        char pad_14[0x4];
        via::render::GridFluid2DPressure* Fluid2DPressure; // 0x18
    }; // Size: 0x20

    class Fluid2DPressureElement__ {
    }; // Size: 0x0

    class __c__DisplayClass14_0 {
    public:
        char pad_0[0x10];
        int32_t index; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_via::effect::script::EffectFluid2DPressure::Fluid2DPressureElement_* Fluid2DPressureList; // 0x100
}; // Size: 0x108
#pragma pack(pop)
