#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Range.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class via::physics::FilterInfo;
class chainsaw::AsyncCastRay;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0ActionPositionDriver : public chainsaw::AppObjectBase {
public:
    class CastRayStateType__ {
    }; // Size: 0x0

    class CastRayStateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _DogWeight_k__BackingField; // 0x10
    float _TentacleWeight_k__BackingField; // 0x14
    float _RayLengthXZ_k__BackingField; // 0x18
    via::Range _RayYawRange_k__BackingField; // 0x1c
    char pad_34[0xc];
    bool _HasValidPosition_k__BackingField; // 0x40
    char pad_41[0x7];
    chainsaw::AsyncCastRay* _AsyncCastRay_k__BackingField; // 0x48
    int32_t _CastRayState_k__BackingField; // 0x50
    char pad_54[0xc];
}; // Size: 0x60
#pragma pack(pop)
