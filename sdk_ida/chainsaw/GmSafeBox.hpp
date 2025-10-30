#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::SoundContainerApp;
class System::Int32__;
class chainsaw::ClapperboardSettings;
class via::motion::MotionFsm2;
class System::Int32___;
class chainsaw::ContextID;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::GmSafeBox : public chainsaw::GmOMUnitBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float RotateSec; // 0x90
    int32_t _Routine; // 0x94
    int32_t _Rno; // 0x98
    bool _DropItemFalldown_k__BackingField; // 0x9c
    bool RightIsClockwise; // 0x9d
    char pad_9e[0x2];
    via::vec3 Offset; // 0xa0
    char pad_bc[0x4];
    chainsaw::SoundContainerApp* _Snd; // 0xc0
    chainsaw::ContextID* _User; // 0xc8
    via::Joint* _JntDial; // 0xd0
    via::Joint* _JntItemSet; // 0xd8
    System::Int32__* _Correct; // 0xe0
    float _CurRotate; // 0xe8
    float _OldRotate; // 0xec
    float _AddRotate; // 0xf0
    float _RotateCnt; // 0xf4
    int32_t _CurveType; // 0xf8
    int32_t _CurDial; // 0xfc
    int32_t _OldDial; // 0x100
    System::Nullable_1_System::Boolean_ _TurnLog; // 0x104
    char pad_116[0xa];
}; // Size: 0x120
#pragma pack(pop)
