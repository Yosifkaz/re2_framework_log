#pragma once
#include "..\via\Range.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class via::render::Mesh;
class via::render::Strands;
class chainsaw::PlayerEquipment;
#pragma pack(push, 1)
class chainsaw::StrandsController : public chainsaw::AppBehaviorBase {
public:
    class StrandLODControlType__ {
    }; // Size: 0x0

    class StrandLODControlType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _LODControlType; // 0x50
    float _CurrentLOD; // 0x54
    bool _VertexLODControlEnabled; // 0x58
    bool _DeformDistanceControlEnabled; // 0x59
    char pad_5a[0x2];
    float _InGameDeformDistance; // 0x5c
    float _CutsceneDeformDistance; // 0x60
    bool _EnableScopeOpacityControl; // 0x64
    bool _RenderChildMeshForSpecialScope; // 0x65
    char pad_66[0x2];
    float _LODRangeMin; // 0x68
    float _LODRangeMax; // 0x6c
    float _MaxLODRangeSq; // 0x70
    float _MinLODRangeSq; // 0x74
    int32_t _LODSteps; // 0x78
    bool _CutsceneOverrideLODEnabled; // 0x7c
    char pad_7d[0x3];
    float _CutsceneOverrideLOD; // 0x80
    bool _CutsceneOverrideIBLDominantNumEnabled; // 0x84
    char pad_85[0x3];
    uint32_t _CutsceneOverrideIBLDominantNum; // 0x88
    float _WetMinRoughnessValue; // 0x8c
    via::Range _ScopeFadeRange; // 0x90
    via::render::Strands* _RefStrands; // 0xa8
    via::render::Mesh* _RefBindingMesh; // 0xb0
    int32_t _CamControlType; // 0xb8
    float _LODStep; // 0xbc
    float _LODTimer; // 0xc0
    float _MaxRoughnessValue; // 0xc4
    float _Opacity; // 0xc8
    bool _IsForceOpacity; // 0xcc
    bool _PrevScopeState; // 0xcd
    char pad_ce[0x2];
    chainsaw::PlayerEquipment* _EquipmentRef; // 0xd0
    via::render::Mesh* _ChildMesh; // 0xd8
}; // Size: 0xe0
#pragma pack(pop)
