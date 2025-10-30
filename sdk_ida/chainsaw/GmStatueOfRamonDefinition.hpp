#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\Color.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::CommonCurve;
#pragma pack(push, 1)
class chainsaw::GmStatueOfRamonDefinition : public chainsaw::AppObjectBase {
public:
    class ScaffoldMoveParam : public chainsaw::AppObjectBase {
    public:
        bool _DefaultPosY; // 0x10
        char pad_11[0x3];
        float _ToPosY; // 0x14
        float _Speed; // 0x18
        char pad_1c[0x4];
        chainsaw::CommonCurve* _MoveCurve; // 0x20
        float StartPosY; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class HeadRotationParam : public chainsaw::AppObjectBase {
    public:
        float _StartAngle; // 0x10
        float _EndAngle; // 0x14
        bool _IsReverse; // 0x18
        char pad_19[0x7];
        chainsaw::CommonCurve* _RotateCurve; // 0x20
        float _RotateTime; // 0x28
        float _WaitTime; // 0x2c
    }; // Size: 0x30

    class FireBlessMoveParam : public chainsaw::AppObjectBase {
    public:
        float _WaitTime; // 0x10
        float _BlessTime; // 0x14
        float _BlessInterval; // 0x18
    }; // Size: 0x1c

    class FireBlessAttackParam : public chainsaw::AppObjectBase {
    public:
        via::vec3 _Position; // 0x10
        char pad_2c[0x4];
        via::vec3 _Scale; // 0x30
        char pad_4c[0xc];
    }; // Size: 0x58

    class SoundParam : public chainsaw::AppObjectBase {
    }; // Size: 0x10

}; // Size: 0x10
#pragma pack(pop)
