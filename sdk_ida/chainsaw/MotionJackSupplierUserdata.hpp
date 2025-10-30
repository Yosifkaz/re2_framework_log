#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::MotionJackSupplierUserdata : public chainsaw::AppUserdataBase {
public:
    class InterpData : public chainsaw::AppObjectBase {
    public:
        float Frame; // 0x10
        int32_t Mode; // 0x14
        int32_t Curve; // 0x18
    }; // Size: 0x1c

    chainsaw::MotionJackSupplierUserdata::InterpData* Common; // 0x20
    float CancelMargin; // 0x28
    char pad_2c[0x4];
    chainsaw::MotionJackSupplierUserdata::InterpData* Canceled; // 0x30
}; // Size: 0x38
#pragma pack(pop)
