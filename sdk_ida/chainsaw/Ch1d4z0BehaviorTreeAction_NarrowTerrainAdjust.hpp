#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\System\Guid.hpp"
#include ".\Ch1d4z0BehaviorTreeAction_MFSM_Base.hpp"
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
class chainsaw::NameHash;
class chainsaw::AsyncCastSphere;
class via::motion::Motion;
class via::GameObject;
class via::Joint;
class chainsaw::CastResult;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0BehaviorTreeAction_NarrowTerrainAdjust : public chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_Base {
public:
    bool FirstFrame; // 0x50
    bool InRange; // 0x51
    char pad_52[0x6];
    chainsaw::AsyncCastSphere* CastTop; // 0x58
    chainsaw::AsyncCastSphere* CastBottom; // 0x60
    via::Joint* Top; // 0x68
    via::Joint* Bottom; // 0x70
    bool Requested; // 0x78
    char pad_79[0x7];
    via::motion::Motion* Motion; // 0x80
    chainsaw::CastResult* BottomResult; // 0x88
    bool TopLastHit; // 0x90
    char pad_91[0x7];
    chainsaw::CastResult* TopResult; // 0x98
    bool BottomLastHit; // 0xa0
    char pad_a1[0x7];
    System::Guid LayerUpdatedEventId; // 0xa8
    char pad_c8[0x8];
    System::Nullable_1_via::vec3_ AxisY; // 0xd0
    char pad_10c[0x4];
    chainsaw::NameHash* BottomJointName; // 0x110
    char pad_118[0x8];
    via::vec3 BottomOffset; // 0x120
    char pad_13c[0x4];
}; // Size: 0x140
#pragma pack(pop)
