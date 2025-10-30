#pragma once
#include ".\GlRigidGenerateBase.hpp"
#include ".\AppObjectBase.hpp"
class via::vec3__;
class chainsaw::GlIronBall;
class Param;
class chainsaw::PortrayalSettings;
class System::Collections::Generic::List_1_chainsaw::GlIronBallGenerator::IronBall_;
class via::GameObject;
class chainsaw::GmOptionWoodBall;
#pragma pack(push, 1)
class chainsaw::GlIronBallGenerator : public chainsaw::GlRigidGenerateBase {
public:
    class IronBall : public chainsaw::AppObjectBase {
    public:
        chainsaw::GlIronBall* glIronBall; // 0x10
        via::GameObject* obj; // 0x18
    }; // Size: 0x20

    class IronBall__ {
    }; // Size: 0x0

    float _IronBallMinSpeed; // 0xc0
    float _IronBallAccelRate; // 0xc4
    float _IronBallAddRate; // 0xc8
    int32_t _IronBallMaxAccelNum; // 0xcc
    float _IronBallWaitTime; // 0xd0
    float _IronBallAtkMinSpeed; // 0xd4
    float _Movetime; // 0xd8
    char pad_dc[0x4];
    System::Collections::Generic::List_1_chainsaw::GlIronBallGenerator::IronBall_* _IronBalls; // 0xe0
    chainsaw::GmOptionWoodBall* _Option; // 0xe8
    int32_t generateEmIndex; // 0xf0
    char pad_f4[0x4];
    via::vec3__* _CheckPoints; // 0xf8
    float _WoodBallRate; // 0x100
    float _WaitTime; // 0x104
    float _WaitTimeCounter; // 0x108
    int32_t generatedNum; // 0x10c
    int32_t _TargetNum; // 0x110
    bool IsFirst; // 0x114
    char pad_115[0x3];
    chainsaw::PortrayalSettings* _Port; // 0x118
    chainsaw::CheckFlagSettings::Param* _CkFlag; // 0x120
    float Length; // 0x128
    float RangeYaw; // 0x12c
    float RangePitch; // 0x130
    char pad_134[0x4];
}; // Size: 0x138
#pragma pack(pop)
