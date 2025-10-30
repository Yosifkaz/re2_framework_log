#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppBehaviorBase.hpp"
class via::render::GridFluid2DEmitter;
#pragma pack(push, 1)
class chainsaw::GridFluid2DEmitterUpdater : public chainsaw::AppBehaviorBase {
public:
    via::render::GridFluid2DEmitter* _GridFluid2DEmitter; // 0x50
    char pad_58[0x8];
    via::vec3 _OldPosition; // 0x60
    char pad_7c[0x4];
    float _Radius; // 0x80
    float _Length; // 0x84
    float _Force; // 0x88
    char pad_8c[0x4];
}; // Size: 0x90
#pragma pack(pop)
