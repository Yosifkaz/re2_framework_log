#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Capsule.hpp"
#include ".\GmBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CommonGimmickPlSensor;
class via::AnimationCurve;
class chainsaw::SoundContainerApp;
class via::GameObject;
class via::physics::Collider__;
class chainsaw::CommonGimmickSensor;
class via::physics::Collider;
class chainsaw::PortrayalSettings;
class chainsaw::HitController;
class chainsaw::PlayerBaseContext;
class System::Collections::Generic::List_1_chainsaw::ContextID_;
#pragma pack(push, 1)
class chainsaw::GmStonePestle : public chainsaw::GmBase {
public:
    class DifficultyStoneParam : public chainsaw::AppObjectBase {
    public:
        uint32_t _Difficulty; // 0x10
        float _UpTime; // 0x14
        float _UpKeepTime; // 0x18
        float _DownTime; // 0x1c
        float _DownKeepTime; // 0x20
        float _MoveWaitTime; // 0x24
    }; // Size: 0x28

    class DifficultyStoneParam__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    char pad_84[0xc];
    via::Capsule _SensorForCamera; // 0x90
    float _UpKeepTime; // 0xcc
    via::AnimationCurve* _UpCurve; // 0xd0
    float _DownTime; // 0xd8
    float _DownKeepTime; // 0xdc
    via::AnimationCurve* _DownCurve; // 0xe0
    float _MoveWaitTime; // 0xe8
    char pad_ec[0x4];
    chainsaw::GmStonePestle::DifficultyStoneParam__* _DiffcultyParams; // 0xf0
    int32_t _Rno0; // 0xf8
    char pad_fc[0x4];
    via::vec3 _UpPos; // 0x100
    char pad_11c[0x4];
    via::vec3 _DefaultPos; // 0x120
    char pad_13c[0x4];
    via::physics::Collider__* _AttackCols; // 0x140
    via::physics::Collider* _TerrainCol; // 0x148
    via::physics::Collider* _PressCol; // 0x150
    chainsaw::CommonGimmickSensor* _Sensor; // 0x158
    chainsaw::CommonGimmickPlSensor* _PlSensor; // 0x160
    chainsaw::PortrayalSettings* _Port; // 0x168
    chainsaw::HitController* _AttackHitCtrl; // 0x170
    chainsaw::SoundContainerApp* _Sound; // 0x178
    bool _IsPlayerDeath; // 0x180
    bool _IsPlayerForceDeath; // 0x181
    char pad_182[0x6];
    chainsaw::PlayerBaseContext* _Player; // 0x188
    System::Collections::Generic::List_1_chainsaw::ContextID_* _HitEmList; // 0x190
    char pad_198[0x8];
}; // Size: 0x1a0
#pragma pack(pop)
