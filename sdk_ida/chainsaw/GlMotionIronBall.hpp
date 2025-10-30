#pragma once
#include "..\System\Guid.hpp"
#include ".\GlBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::SequenceTrackUpdater;
class via::GameObject;
class chainsaw::PortrayalSettings;
class via::physics::SphereShape;
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::GlMotionIronBall : public chainsaw::GlBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::PortrayalSettings* _Port; // 0x50
    via::GameObject* _AtkObj; // 0x58
    int32_t _IsEmOverlapping; // 0x60
    char pad_64[0x4];
    via::GameObject* _CenterObj; // 0x68
    via::physics::SphereShape* _SphereShape; // 0x70
    bool _ByPl; // 0x78
    char pad_79[0x3];
    float _ByPlShapeRadius; // 0x7c
    float _InitRadius; // 0x80
    int32_t _Routine; // 0x84
    int32_t _Rno; // 0x88
    float _ShakeDistance; // 0x8c
    bool _Shaked; // 0x90
    char pad_91[0x7];
    chainsaw::PlayerBaseContext* _PlContext; // 0x98
    float _VibDistance; // 0xa0
    bool _Vibrated; // 0xa4
    char pad_a5[0x3];
    System::Guid _SeqHandle; // 0xa8
}; // Size: 0xc8
#pragma pack(pop)
