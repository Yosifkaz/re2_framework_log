#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmBoat;
class via::Joint__;
class via::motion::Chain;
class chainsaw::BoatRope;
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::GmBoatRopeChainTest : public chainsaw::AppBehaviorBase {
public:
    via::GameObjectRef _BoatObject; // 0x50
    via::vec3 _PointTop; // 0x80
    char pad_9c[0x4];
    via::render::Mesh* _Mesh; // 0xa0
    chainsaw::GmBoat* _GmBoat; // 0xa8
    via::motion::Chain* _Chain; // 0xb0
    via::GameObjectRef _RefDelLagoObject; // 0xb8
    char pad_e8[0x10];
}; // Size: 0xf8
#pragma pack(pop)
