#pragma once
#include "..\..\behavior\EffectEvent.hpp"
#include "..\..\clr\ManagedObject.hpp"
class via::render::GridFluid2DObstacle;
class System::Collections::Generic::List_1_via::effect::script::EffectFluid2DObstacle::Fluid2DObstacleElement_;
#pragma pack(push, 1)
class via::effect::script::EffectFluid2DObstacle : public via::behavior::EffectEvent {
public:
    class Fluid2DObstacleElement : public via::clr::ManagedObject {
    public:
        int32_t Index; // 0x10
        char pad_14[0x4];
        via::render::GridFluid2DObstacle* Fluid2DObstacle; // 0x18
    }; // Size: 0x20

    class Fluid2DObstacleElement__ {
    }; // Size: 0x0

    class __c__DisplayClass16_0 {
    public:
        char pad_0[0x10];
        int32_t index; // 0x10
    }; // Size: 0x14

    float PowerScale; // 0x100
    bool ProjectionToBillboards; // 0x104
    char pad_105[0x3];
    System::Collections::Generic::List_1_via::effect::script::EffectFluid2DObstacle::Fluid2DObstacleElement_* Fluid2DObstacleList; // 0x108
}; // Size: 0x110
#pragma pack(pop)
