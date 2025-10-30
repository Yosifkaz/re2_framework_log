#pragma once
#include "..\..\..\via\Range.hpp"
#include "..\..\..\via\clr\ManagedObject.hpp"
#include "..\..\..\via\vec2.hpp"
#include "..\..\..\via\Color.hpp"
#include "..\..\..\via\vec3.hpp"
#pragma pack(push, 1)
class chainsaw::posteffect::param::RadialBlur : public via::clr::ManagedObject {
public:
    char pad_10[0x10];
    bool _Enabled; // 0x20
    bool _SharpMode; // 0x21
    char pad_22[0x2];
    float _SharpRange; // 0x24
    via::Color _Color; // 0x28
    char pad_3c[0x4];
    float _OccludeScale; // 0x40
    uint32_t _OccludeSampleNum; // 0x44
    via::Range _FadeConeRange; // 0x48
    float _FadeAlphaRate; // 0x60
    bool _EnableFadeInvert; // 0x64
    bool _EnableConeBoth; // 0x65
    char pad_66[0x2];
    int32_t _LookAtType; // 0x68
    char pad_6c[0x4];
    via::vec3 _WorldPosition; // 0x70
    char pad_8c[0xc];
}; // Size: 0x98
#pragma pack(pop)
