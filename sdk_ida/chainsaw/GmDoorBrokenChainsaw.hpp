#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
class chainsaw::SequenceTrackUpdater;
class chainsaw::GmDoorBrokenChainsaw;
class chainsaw::ContextID;
class chainsaw::AIMapEffectorApplier;
class via::motion::MotionFsm2__;
class Param;
class via::GameObject;
class chainsaw::MotionJackSupplierHelper;
class chainsaw::GmOptionDoorBrokenCs;
class chainsaw::EnemyBaseContext;
class via::render::MaterialParam;
class chainsaw::MotionJackSupplier;
class chainsaw::ChangeMapSpaceInfo;
class via::physics::Collider;
#pragma pack(push, 1)
class chainsaw::GmDoorBrokenChainsaw : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass40_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmDoorBrokenChainsaw* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::SequenceTrackUpdater* seq; // 0x30
        System::Guid seq_handle0; // 0x38
        chainsaw::EnemyBaseContext* context; // 0x58
        char pad_60[0x8];
    }; // Size: 0x68

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::GameObject* _ObjDoorBefore; // 0x90
    via::GameObject* _ObjDoorAfter; // 0x98
    via::GameObject* _ObjBarBefore; // 0xa0
    via::GameObject* _ObjBarAfter; // 0xa8
    via::motion::MotionFsm2__* _MotFsmGm; // 0xb0
    via::render::MaterialParam* _MatParam; // 0xb8
    chainsaw::MotionJackSupplier* _MotionJack; // 0xc0
    chainsaw::MotionJackSupplierHelper* _JackHelper; // 0xc8
    chainsaw::AIMapEffectorApplier* _AIMapEffApp; // 0xd0
    chainsaw::ChangeMapSpaceInfo* _ChangeMapSpace; // 0xd8
    chainsaw::CheckFlagSettings::Param* _CkFlagBoot; // 0xe0
    chainsaw::CheckFlagSettings::Param* _CkFlagForceEnd; // 0xe8
    chainsaw::CheckFlagSettings::Param* _CkFlagForceCancel; // 0xf0
    chainsaw::GmOptionDoorBrokenCs* _Option; // 0xf8
    via::physics::Collider* _Terrain; // 0x100
    float _Cnt; // 0x108
    bool _DispDoorAfter; // 0x10c
    char pad_10d[0x3];
    int32_t _Routine; // 0x110
    int32_t _Rno0_k__BackingField; // 0x114
}; // Size: 0x118
#pragma pack(pop)
