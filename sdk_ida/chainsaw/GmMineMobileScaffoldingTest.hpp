#pragma once
#include "..\System\Enum.hpp"
#include ".\GmCorrelated.hpp"
class chainsaw::SetFlagSettings;
class via::navigation::AIMapEffector;
class chainsaw::SoundContainerApp;
class via::physics::Colliders;
#pragma pack(push, 1)
class chainsaw::GmMineMobileScaffoldingTest : public chainsaw::GmCorrelated {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurveType; // 0x100
    char pad_104[0x4];
    chainsaw::SetFlagSettings* _SetFlag; // 0x108
    via::navigation::AIMapEffector* _MapEffector_k__BackingField; // 0x110
    chainsaw::SoundContainerApp* _Snd; // 0x118
    float _OldRate; // 0x120
    float _CurRate; // 0x124
    float _NextRate; // 0x128
    float _Timer; // 0x12c
    float _TargetRate; // 0x130
    bool _Once; // 0x134
    char pad_135[0x3];
    int32_t _Routine; // 0x138
    char pad_13c[0x4];
    via::physics::Colliders* __TerrainColliders_k__BackingField; // 0x140
}; // Size: 0x148
#pragma pack(pop)
