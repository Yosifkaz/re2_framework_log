#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\mat4.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class via::Transform;
class _0__Cultu10454924978479397207;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::ObjectMove : public chainsaw::AppBehaviorBase {
public:
    class MoveData : public chainsaw::AppObjectBase {
    public:
        via::vec3 _Position; // 0x10
        char pad_2c[0x4];
        int32_t Curve; // 0x30
        float Time; // 0x34
        bool ProportionalTime; // 0x38
        char pad_39[0x7];
    }; // Size: 0x40

    class TargetPointType__ {
    }; // Size: 0x0

    class Side__ {
    }; // Size: 0x0

    class TargetPointType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Side : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t Point; // 0x50
    char pad_54[0x4];
    System::String* JointName; // 0x58
    chainsaw::RuleStratum::StratumGeneric_1__chainsaw::ObjectMove::Side__application__Version=0::_0::_0::_0__Cultu10454924978479397207* Settings; // 0x60
    float _WaitBtoA; // 0x68
    float _WaitAtoB; // 0x6c
    chainsaw::ObjectMove::MoveData* A; // 0x70
    chainsaw::ObjectMove::MoveData* B; // 0x78
    via::mat4 _InitMat; // 0x80
    via::Joint* _Joint; // 0xd0
    int32_t _CurSide; // 0xd8
    char pad_dc[0x4];
    chainsaw::ObjectMove::MoveData* _CurData; // 0xe0
    float _WaitTimer; // 0xe8
    float _Cnt; // 0xec
    float _Time; // 0xf0
    bool _Done; // 0xf4
    char pad_f5[0xb];
}; // Size: 0x100
#pragma pack(pop)
