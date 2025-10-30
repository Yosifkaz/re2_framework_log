#pragma once
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::TargetSensorLightShapeUserData : public chainsaw::AppUserdataBase {
public:
    class FlashLightData : public chainsaw::AppObjectBase {
    public:
        float _Distance; // 0x10
        float _Angle; // 0x14
        char pad_18[0x8];
        via::vec3 _Offset; // 0x20
    }; // Size: 0x3c

    chainsaw::TargetSensorLightShapeUserData::FlashLightData* _FlashLight; // 0x20
    chainsaw::TargetSensorLightShapeUserData::FlashLightData* _Cantera; // 0x28
    chainsaw::TargetSensorLightShapeUserData::FlashLightData* _CanteraHold; // 0x30
}; // Size: 0x38
#pragma pack(pop)
