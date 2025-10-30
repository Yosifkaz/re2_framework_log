#pragma once
#include "..\System\Guid.hpp"
#include ".\GlBase.hpp"
#include ".\AppObjectBase.hpp"
class via::Prefab;
class share::PrefabController;
class chainsaw::GlMotionIronBall;
class chainsaw::GlMotionIronBallGenerator;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::PlayerBaseContext;
class Param;
#pragma pack(push, 1)
class chainsaw::GlMotionIronBallGenerator : public chainsaw::GlBase {
public:
    class MotIronBall : public chainsaw::AppObjectBase {
    public:
        chainsaw::GlMotionIronBall* glMotionIronBall; // 0x10
        via::GameObject* CenterObj; // 0x18
    }; // Size: 0x20

    class MotIronBall__ {
    }; // Size: 0x0

    class __c__DisplayClass34_0 {
    public:
        char pad_0[0x10];
        chainsaw::GlMotionIronBallGenerator* __4__this; // 0x10
        int32_t i; // 0x18
    }; // Size: 0x1c

    via::Prefab* _TargetPrefab; // 0x50
    share::PrefabController* _PrefabCtrl; // 0x58
    chainsaw::GlMotionIronBallGenerator::MotIronBall__* _MotIronBalls; // 0x60
    int32_t _MotIronBallNum; // 0x68
    bool _Generating; // 0x6c
    char pad_6d[0x3];
    chainsaw::PlayerBaseContext* _PlContext; // 0x70
    System::Guid _MessageID; // 0x78
    chainsaw::CheckFlagSettings::Param* _CkFlag; // 0x98
    via::GameObject* _MainCamera; // 0xa0
    float _Length; // 0xa8
    float _RangeYaw; // 0xac
    float _RangePitch; // 0xb0
    float _AfterTimeCounter; // 0xb4
}; // Size: 0xb8
#pragma pack(pop)
