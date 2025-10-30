#pragma once
#include "..\..\..\via\Float2.hpp"
#include "..\..\..\via\Float3.hpp"
#include "..\..\..\via\Uint2.hpp"
#include "..\..\..\via\GameObjectRef.hpp"
#include "..\..\..\via\vec3.hpp"
#include "..\..\..\via\clr\ManagedObject.hpp"
class via::render::TextureResourceHolder;
class WrappedArrayContainer_CloudShapeNoiseList;
#pragma pack(push, 1)
class chainsaw::posteffect::param::Cloudscape : public via::clr::ManagedObject {
public:
    char pad_10[0x10];
    bool _Enabled; // 0x20
    char pad_21[0x7];
    via::render::TextureResourceHolder* _WeatherTexture; // 0x28
    via::Float2 _WeatherTexcoordScale; // 0x30
    via::render::Cloudscape::WrappedArrayContainer_CloudShapeNoiseList* _CloudShapeNoiseList; // 0x48
    float _BaseNoiseScale; // 0x50
    via::Float3 _BaseNoiseTexcoordScale; // 0x54
    float _Density; // 0x70
    float _Coverage; // 0x74
    float _CloudLayerBottom; // 0x78
    float _CloudLayerHeight; // 0x7c
    float _ForwardScatteringFactor; // 0x80
    float _BackwardScatteringFactor; // 0x84
    float _ScatteringRatio; // 0x88
    float _CloudDarkness; // 0x8c
    float _MultipleScatteringAttenuation; // 0x90
    float _MultipleScatteringContribution; // 0x94
    float _MultipleScatteringEccentricityAttenuation; // 0x98
    char pad_9c[0x4];
    via::GameObjectRef _DirectionalLightObject; // 0xa0
    float _BlendRate; // 0xd0
    bool _AnimationEnable; // 0xd4
    char pad_d5[0xb];
    via::vec3 _WindDirection; // 0xe0
    via::Uint2 _CloudTextureSize; // 0xfc
}; // Size: 0x114
#pragma pack(pop)
