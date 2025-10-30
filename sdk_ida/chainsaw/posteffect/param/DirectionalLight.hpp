#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\..\via\clr\ManagedObject.hpp"
#include "..\..\..\via\Float4.hpp"
#include "..\..\..\via\vec2.hpp"
#include "..\..\..\via\OBB.hpp"
#include "..\..\..\System\Enum.hpp"
class System::Collections::Generic::List_1_via::OBB_;
class via::render::SparseShadowTreeHolder;
#pragma pack(push, 1)
class chainsaw::posteffect::param::DirectionalLight : public via::clr::ManagedObject {
public:
    class TargetRangeType__ {
    }; // Size: 0x0

    class TargetRangeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x10];
    int32_t _TargetRange; // 0x20
    int32_t _TargetLocation; // 0x24
    bool _Enable; // 0x28
    char pad_29[0x3];
    float _Intensity; // 0x2c
    via::vec3 _Color; // 0x30
    float _MinRoughness; // 0x4c
    float _AOEfficiency; // 0x50
    bool _UsingSameIntensity; // 0x54
    char pad_55[0x3];
    float _VolumetricScatteringIntensity; // 0x58
    char pad_5c[0x4];
    via::vec3 _Direction; // 0x60
    float _ShadowVariance; // 0x7c
    float _ShadowBias; // 0x80
    int32_t _ShadowCastFlag; // 0x84
    float _ShadowDepthBias; // 0x88
    float _ShadowSlopeBias; // 0x8c
    float _ShadowMinimumAreaSize; // 0x90
    char pad_94[0xc];
    via::vec2 _ShadowViewScale; // 0xa0
    char pad_b8[0xc];
    via::Float4 _CullingScaler; // 0xc4
    float _MinimumFarPlane; // 0xe4
    float _MinimumFOV; // 0xe8
    char pad_ec[0x4];
    via::render::SparseShadowTreeHolder* _BakedShadowMap; // 0xf0
    bool _SSTDitherEnable; // 0xf8
    char pad_f9[0x3];
    float _BakedShadowBias; // 0xfc
    int32_t _ShadowMapResolution; // 0x100
    int32_t _HighCompressionReductionPixel; // 0x104
    char pad_108[0x8];
    via::OBB _ShadowMapBoundary; // 0x110
}; // Size: 0x17c
#pragma pack(pop)
