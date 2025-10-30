#pragma once
#include "..\via\vec2.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class via::render::SwingWind;
#pragma pack(push, 1)
class chainsaw::WindLocalApplier : public chainsaw::AppBehaviorBase {
public:
    class LocalWindType__ {
    }; // Size: 0x0

    class LocalWindType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsActive; // 0x50
    char pad_51[0x3];
    int32_t _WindType; // 0x54
    char pad_58[0x8];
    via::vec2 _WindDirection; // 0x60
    float _WindPhase; // 0x78
    float _PointAttenuation; // 0x7c
    via::render::SwingWind* _RefSwingWind; // 0x80
    char pad_88[0x8];
}; // Size: 0x90
#pragma pack(pop)
