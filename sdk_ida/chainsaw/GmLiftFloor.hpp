#pragma once
#include "..\via\AABB.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class via::render::Mesh;
class via::physics::Collider;
class via::GameObject;
class Param;
class chainsaw::PortrayalSettings;
class chainsaw::SoundContainerApp;
class via::Joint__;
class via::render::MaterialParam__;
#pragma pack(push, 1)
class chainsaw::GmLiftFloor : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class DeparentType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DeparentType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _TopHeight; // 0x80
    float _BottomHeight; // 0x84
    char pad_88[0x8];
    via::AABB _BoxInside; // 0x90
    char pad_cc[0x4];
    float _SpeedMax; // 0xd0
    float _SpeedMin; // 0xd4
    float _Accel; // 0xd8
    float _DecelPer1Body; // 0xdc
    float _SecNoLift; // 0xe0
    float _WirePartsLength; // 0xe4
    int32_t _WirePartsMin; // 0xe8
    int32_t _WirePartsMax; // 0xec
    float _TopWireLength; // 0xf0
    float _TopWireRate; // 0xf4
    float _GearRadius; // 0xf8
    char pad_fc[0x4];
    via::physics::Collider* _ColTerrainBase; // 0x100
    via::physics::Collider* _ColTerrainA; // 0x108
    via::physics::Collider* _ColTerrainB; // 0x110
    chainsaw::PortrayalSettings* _Portrayal; // 0x118
    chainsaw::SoundContainerApp* _Snd; // 0x120
    chainsaw::CheckFlagSettings::Param* _CkStart; // 0x128
    via::render::Mesh* _WireSelf; // 0x130
    via::GameObject* _Parent; // 0x138
    via::GameObject* _ObjTerrainC; // 0x140
    float _CurHeight; // 0x148
    float _InitHeight; // 0x14c
    float _Speed; // 0x150
    float _SpeedRateBgm; // 0x154
    float _Stop1EventSec; // 0x158
    float _CntNoLift; // 0x15c
    int32_t _StageID; // 0x160
    bool _ReqCkItem; // 0x164
    char pad_165[0x3];
    int32_t _StopCnt; // 0x168
    float _StopTimer; // 0x16c
    via::render::MaterialParam__* _TopWireV; // 0x170
    via::Joint__* _GearJoint; // 0x178
    int32_t _Routine; // 0x180
    int32_t _Rno0_k__BackingField; // 0x184
    char pad_188[0x8];
}; // Size: 0x190
#pragma pack(pop)
