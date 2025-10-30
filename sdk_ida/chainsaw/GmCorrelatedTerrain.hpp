#pragma once
#include "..\via\Range.hpp"
#include ".\GmCorrelated.hpp"
#include ".\AppObjectBase.hpp"
class via::physics::Collider;
class chainsaw::AIMapEffectorApplier;
class Param;
class chainsaw::PortrayalSettings;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::GmCorrelatedTerrain : public chainsaw::GmCorrelated {
public:
    class TerrainParam : public chainsaw::AppObjectBase {
    public:
        int32_t ColIndex; // 0x10
        bool EnableThenMove; // 0x14
        char pad_15[0x3];
        via::Range Enable; // 0x18
    }; // Size: 0x30

    class TerrainParam__ {
    }; // Size: 0x0

    class TerrainWork : public chainsaw::AppObjectBase {
    public:
        via::physics::Collider* _Col; // 0x10
        chainsaw::GmCorrelatedTerrain::TerrainParam* _Param; // 0x18
    }; // Size: 0x20

    class TerrainWork__ {
    }; // Size: 0x0

    bool _UseThreshold; // 0x100
    char pad_101[0x3];
    float _Threshold; // 0x104
    chainsaw::GmCorrelatedTerrain::TerrainParam__* _TerrainParams; // 0x108
    int32_t _CurveType; // 0x110
    char pad_114[0x4];
    chainsaw::GmCorrelatedTerrain::TerrainWork__* _TerrainWks; // 0x118
    chainsaw::PortrayalSettings* _Portrayal; // 0x120
    chainsaw::CheckFlagSettings::Param* _CkFlagFinish; // 0x128
    chainsaw::AIMapEffectorApplier* _AIMapEffApp; // 0x130
    chainsaw::SoundContainerApp* _Snd; // 0x138
    int32_t _Rno; // 0x140
    float _OldRate; // 0x144
    float _CurRate; // 0x148
    float _NextRate; // 0x14c
    float _Timer; // 0x150
    bool _MoveCalled; // 0x154
    bool _DownCalled; // 0x155
    char pad_156[0x2];
}; // Size: 0x158
#pragma pack(pop)
