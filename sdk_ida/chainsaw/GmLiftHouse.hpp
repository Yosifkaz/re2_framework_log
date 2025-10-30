#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmOptionRelation;
class chainsaw::CameraShakeParam;
class chainsaw::PortrayalSettings;
class chainsaw::GlStone;
class via::physics::Colliders;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::GmLiftHouse : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    int32_t _Rno; // 0x84
    float _GameOverTimeCounter; // 0x88
    float _GameOverTime; // 0x8c
    chainsaw::CameraShakeParam* _ShakeParam; // 0x90
    chainsaw::PortrayalSettings* _Port; // 0x98
    int32_t _IsPlInHouse; // 0xa0
    char pad_a4[0x4];
    via::motion::Motion* _00Mot; // 0xa8
    via::physics::Colliders* _00Colliders; // 0xb0
    chainsaw::GlStone* _GlStone; // 0xb8
    chainsaw::GmOptionRelation* _Opt; // 0xc0
}; // Size: 0xc8
#pragma pack(pop)
