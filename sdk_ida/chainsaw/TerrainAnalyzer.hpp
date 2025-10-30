#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::HorizontalFaceInfo;
class chainsaw::AsyncCastRay;
class chainsaw::AnalyzeInfo__;
class chainsaw::CharacterHeadUpdater;
class via::physics::FilterInfo;
#pragma pack(push, 1)
class chainsaw::TerrainAnalyzer : public chainsaw::AppBehaviorBase {
public:
    class Attribute__ {
    }; // Size: 0x0

    class SideType__ {
    }; // Size: 0x0

    class PlaneType__ {
    }; // Size: 0x0

    class StepType__ {
    }; // Size: 0x0

    class AnalyzeMode__ {
    }; // Size: 0x0

    class TerrainType__ {
    }; // Size: 0x0

    class PhaseType__ {
    }; // Size: 0x0

    class AnalyzeMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TerrainType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PlaneType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PhaseType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SideType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Attribute : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class StepType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Mode; // 0x50
    float _WallCheckRayLength; // 0x54
    float _FrontWallAngle; // 0x58
    float _StepCheckDistance; // 0x5c
    float _FenceCheckDistance; // 0x60
    float _SearchStepHeight; // 0x64
    float _SearchCliffHeight; // 0x68
    float _LadderTiltAngle; // 0x6c
    int32_t _Result_k__BackingField; // 0x70
    char pad_74[0x4];
    chainsaw::HorizontalFaceInfo* _ResultStepInfo_k__BackingField; // 0x78
    int32_t _Phase_k__BackingField; // 0x80
    char pad_84[0x4];
    chainsaw::AsyncCastRay* _CastRay_k__BackingField; // 0x88
    uint32_t _FixedAnalyzeIndex_k__BackingField; // 0x90
    char pad_94[0x4];
    chainsaw::AnalyzeInfo__* _AnalyzeInfoList_k__BackingField; // 0x98
    via::vec3 _AnalyzeDirection; // 0xa0
    char pad_bc[0x4];
}; // Size: 0xc0
#pragma pack(pop)
