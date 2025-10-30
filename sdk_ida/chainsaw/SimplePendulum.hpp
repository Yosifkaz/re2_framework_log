#pragma once
#include ".\SimpleAnimation.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\mat4.hpp"
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\via\vec2.hpp"
#include "..\System\Enum.hpp"
class chainsaw::SimplePendulum;
class via::Joint;
class System::String;
class via::Transform;
class soundlib::SoundContainer;
#pragma pack(push, 1)
class chainsaw::SimplePendulum : public chainsaw::SimpleAnimation {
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
        float _Length; // 0xb0
        bool _UseRandom; // 0xb4
        bool _Infinite; // 0xb5
        char pad_b6[0x2];
        float _RotationPerSecond; // 0xb8
        float _Degree; // 0xbc
        float _DegreeOld; // 0xc0
        float _Radian; // 0xc4
        float _Cycle; // 0xc8
        float _Frequency; // 0xcc
        float _Timer; // 0xd0
        float _SAngleOld; // 0xd4
        char pad_d8[0x8];
        via::vec2 _Degree_Range; // 0xe0
        char pad_f8[0x8];
        float _Degree_Now; // 0x100
        float _Radian_Now; // 0x104
        float _Cycle_Now; // 0x108
        float _Frequency_Now; // 0x10c
        float _Timer_Now; // 0x110
        bool _UseTwist; // 0x114
        char pad_115[0xb];
        via::vec3 _TwistLocalAxis; // 0x120
        char pad_13c[0x4];
        float _TwistInitialDegree; // 0x140
        float _TwistInitialRadian; // 0x144
        float _TwistInitialDegreeOld; // 0x148
        char pad_14c[0x4];
        via::vec2 _TwistDegreeRange; // 0x150
        char pad_168[0x8];
        float _TwistDegree; // 0x170
        float _TwistRadian; // 0x174
        float _TwistPeriod; // 0x178
        float _TwistFrequency; // 0x17c
        float _TwistTimer; // 0x180
        char pad_184[0x4];
        soundlib::SoundContainer* _SoundContainer; // 0x188
        chainsaw::SimplePendulum* _SimplePendulum; // 0x190
        char pad_198[0x8];
        via::vec3 _Center; // 0x1a0
    }; // Size: 0x1bc

    class Param__ {
    }; // Size: 0x0

    class DisplayOrder__ {
    }; // Size: 0x0

    class DisplayOrder : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::SimplePendulum::Param__* _ParamList; // 0x80
    soundlib::SoundContainer* _SoundContainer; // 0x88
    bool _UseTriggerSE; // 0x90
    char pad_91[0x3];
    float _DeactivateDistance_SE; // 0x94
    float _DeactivateDistanceSq_SE; // 0x98
    bool _IsDeactivate_SE; // 0x9c
    char pad_9d[0x3];
}; // Size: 0xa0
#pragma pack(pop)
