#pragma once
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CameraShakeParam;
#pragma pack(push, 1)
class chainsaw::CameraShakeWork : public via::clr::ManagedObject {
public:
    class CalculatorBase : public via::clr::ManagedObject {
    public:
        float MinPeriodValue; // 0x10
        float _Value; // 0x14
        via::Range _ShakeRange; // 0x18
        char pad_30[0xc];
    }; // Size: 0x3c

    class CalculatorBase__ {
    }; // Size: 0x0

    class InheritedCalculator : public chainsaw::CameraShakeWork::CalculatorBase {
    public:
        bool _Direction; // 0x3c
        char pad_3d[0x3];
    }; // Size: 0x40

    class SinCalculator : public chainsaw::CameraShakeWork::CalculatorBase {
    }; // Size: 0x3c

    class CalcIndex__ {
    }; // Size: 0x0

    class CalcIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::CameraShakeParam* _ShakeParam_k__BackingField; // 0x10
    char pad_18[0x8];
    via::vec3 _EmitPosition_k__BackingField; // 0x20
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
