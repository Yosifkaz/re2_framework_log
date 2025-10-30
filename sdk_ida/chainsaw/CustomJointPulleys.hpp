#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::CustomJointPulleys : public chainsaw::AppBehaviorBase {
public:
    class Pulley : public chainsaw::AppObjectBase {
    public:
        class Type__ {
        }; // Size: 0x0

        class Type : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        System::String* _JointName; // 0x10
        float _SpeedRate; // 0x18
        int32_t _RotType; // 0x1c
        int32_t _Dir; // 0x20
        char pad_24[0x4];
        via::Joint* Joint; // 0x28
        via::vec3 InitEulerAngle; // 0x30
    }; // Size: 0x4c

    class Pulley__ {
    }; // Size: 0x0

    class Direction__ {
    }; // Size: 0x0

    class Direction : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::CustomJointPulleys::Pulley__* _Pulleys; // 0x50
    float _Deg; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
