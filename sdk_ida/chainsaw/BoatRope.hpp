#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::BoatRope::Particle_;
#pragma pack(push, 1)
class chainsaw::BoatRope : public chainsaw::AppBehaviorBase {
public:
    class Particle : public chainsaw::AppObjectBase {
    public:
        via::vec3 _Pos; // 0x10
        char pad_2c[0x4];
        float _InvMass; // 0x30
        float _Dist; // 0x34
        char pad_38[0x8];
    }; // Size: 0x40

    class Particle__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::BoatRope::Particle_* _Particles; // 0x50
    float _Damping; // 0x58
    char pad_5c[0x4];
    via::vec3 _Gravity; // 0x60
    char pad_7c[0x4];
}; // Size: 0x80
#pragma pack(pop)
