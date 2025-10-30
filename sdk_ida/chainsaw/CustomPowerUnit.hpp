#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class System::String;
class chainsaw::FloatAnimationCounter;
class via::Joint;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::CustomPowerUnit : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* _DriverJointName; // 0x50
    float _GearSpeed; // 0x58
    int32_t _GearCycleNum; // 0x5c
    chainsaw::FloatAnimationCounter* _GearAnimCntl; // 0x60
    int32_t _Routine; // 0x68
    int32_t _Rno; // 0x6c
    via::Joint* _DriverJoint; // 0x70
    float _BaseEulerZ; // 0x78
    char pad_7c[0x4];
    via::motion::Motion* _Motion; // 0x80
}; // Size: 0x88
#pragma pack(pop)
