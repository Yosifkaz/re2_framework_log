#pragma once
#include "..\via\vec3.hpp"
#include ".\CoordData.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#include "..\System\ValueType.hpp"
class via::motion::MotionJackFsm2;
class System::Action_3_via::GameObject_via::vec3_via::Quaternion_;
class chainsaw::InterpolationData;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::InterpolationData : public chainsaw::CoordData {
public:
    class Option : public chainsaw::AppObjectBase {
    public:
        int32_t TargetLayerNo; // 0x10
        char pad_14[0x4];
        via::motion::MotionJackFsm2* MotionJackRef; // 0x18
        System::Action_3_via::GameObject_via::vec3_via::Quaternion_* OnEnd; // 0x20
    }; // Size: 0x28

    class Payload : public System::ValueType {
    public:
        int32_t Interpolation; // 0x10
        int32_t ConstTarget; // 0x14
        float Time; // 0x18
        bool SetY; // 0x1c
        char pad_1d[0x3];
        int32_t PositionType; // 0x20
        int32_t RotationType; // 0x24
        char pad_28[0x8];
        via::vec3 Position; // 0x30
        char pad_4c[0x4];
    }; // Size: 0x50

    class __c__DisplayClass17_0 {
    public:
        char pad_0[0x10];
        chainsaw::InterpolationData* __4__this; // 0x10
        System::Action_3_via::GameObject_via::vec3_via::Quaternion_* on_end; // 0x18
        via::GameObject* target; // 0x20
    }; // Size: 0x28

    class InterpolationType__ {
    }; // Size: 0x0

    class NullOffsetTarget__ {
    }; // Size: 0x0

    class InterpolationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class NullOffsetTarget : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool SetY; // 0x50
    bool SetRotXZ; // 0x51
    bool ResetTransform; // 0x52
    bool KeepOnFinished; // 0x53
    uint32_t _DoneFlag; // 0x54
}; // Size: 0x58
#pragma pack(pop)
