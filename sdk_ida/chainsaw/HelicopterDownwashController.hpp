#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class via::AnimationCurve;
class chainsaw::DampingFloat;
class chainsaw::CastResult;
class chainsaw::AsyncCastRay;
class chainsaw::WindTwist;
class chainsaw::WindPoint;
#pragma pack(push, 1)
class chainsaw::HelicopterDownwashController : public chainsaw::AppBehaviorBase {
public:
    class RayCastUnit : public chainsaw::AppObjectBase {
    public:
        int32_t _Index; // 0x10
        char pad_14[0xc];
        via::vec3 _Offset; // 0x20
        char pad_3c[0x4];
        chainsaw::DampingFloat* _GroundHeight; // 0x40
        char pad_48[0x8];
    }; // Size: 0x50

    class RayCastUnit__ {
    }; // Size: 0x0

    float _RayCheckRadius; // 0x50
    float _RayCheckSpace; // 0x54
    float _DownwashMaxHeight; // 0x58
    float _PlayerReactionRadius; // 0x5c
    via::AnimationCurve* _WindSpeedByHeightRate; // 0x60
    int32_t _DistributedFrameCount; // 0x68
    char pad_6c[0x4];
    chainsaw::WindTwist* _WindTwist; // 0x70
    chainsaw::WindPoint* _WindPoint; // 0x78
    chainsaw::HelicopterDownwashController::RayCastUnit__* _RayCastUnits; // 0x80
}; // Size: 0x88
#pragma pack(pop)
