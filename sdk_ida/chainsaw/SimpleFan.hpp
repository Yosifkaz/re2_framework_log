#pragma once
#include ".\SimpleAnimation.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include "..\via\mat4.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\via\vec2.hpp"
#include "..\System\Enum.hpp"
class via::Joint;
class System::String;
class via::Transform;
#pragma pack(push, 1)
class chainsaw::SimpleFan : public chainsaw::SimpleAnimation {
public:
    class Param : public via::clr::ManagedObject {
    public:
        bool _IsDebugDraw_k__BackingField; // 0x10
        char pad_11[0x7];
        System::String* _JointUriPath_k__BackingField; // 0x18
        System::String* _JointName; // 0x20
        via::Joint* _Joint; // 0x28
        via::Transform* _Transform; // 0x30
        char pad_38[0x8];
        via::mat4 _InitialMatrix; // 0x40
        via::vec3 _LocalAxis; // 0x90
        char pad_ac[0x4];
        bool _UseRandom; // 0xb0
        char pad_b1[0x3];
        float _SpeedDegree; // 0xb4
        float _SpeedDegreeOld; // 0xb8
        char pad_bc[0x4];
        via::vec2 _SpeedDegree_Range; // 0xc0
        char pad_d8[0x8];
        float _SpeedDegreeChangeCycle_Timer; // 0xe0
        float _SpeedDegree_Now; // 0xe4
        float _SpeedRadian_Now; // 0xe8
        float _SpeedDegreeChangeCycle_Now; // 0xec
        float _SpeedRadian; // 0xf0
        char pad_f4[0xc];
    }; // Size: 0x100

    class Param__ {
    }; // Size: 0x0

    class DisplayOrder__ {
    }; // Size: 0x0

    class DisplayOrder : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::SimpleFan::Param__* _ParamList; // 0x80
}; // Size: 0x88
#pragma pack(pop)
