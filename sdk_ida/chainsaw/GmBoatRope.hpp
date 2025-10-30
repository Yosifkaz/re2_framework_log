#pragma once
#include "..\via\vec3.hpp"
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class via::render::Mesh;
class via::Joint__;
class chainsaw::BoatRope;
class chainsaw::GmBoat;
#pragma pack(push, 1)
class chainsaw::GmBoatRope : public chainsaw::AppBehaviorBase {
public:
    class RopeInfo : public chainsaw::AppObjectBase {
    public:
        bool _Enable; // 0x10
        char pad_11[0xf];
        via::vec3 _StartPos; // 0x20
        char pad_3c[0x4];
        via::vec3 _Gravity; // 0x40
        char pad_5c[0x4];
    }; // Size: 0x60

    chainsaw::GmBoatRope::RopeInfo* _RopeInfo; // 0x50
    via::GameObjectRef _BoatObject; // 0x58
    bool _RopeReset; // 0x88
    char pad_89[0x7];
    via::vec3 _PointTop; // 0x90
    char pad_ac[0x4];
    via::render::Mesh* _Mesh; // 0xb0
    chainsaw::GmBoat* _GmBoat; // 0xb8
    via::GameObjectRef _RefDelLagoObject; // 0xc0
    char pad_f0[0x10];
}; // Size: 0x100
#pragma pack(pop)
