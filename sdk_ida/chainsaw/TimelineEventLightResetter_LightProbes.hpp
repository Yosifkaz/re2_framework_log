#pragma once
#include "..\via\Float3.hpp"
#include "..\via\vec3.hpp"
#include "..\via\OBB.hpp"
#include ".\TimelineEventLightResetterRoot.hpp"
class via::render::ProbesResourceHolder;
#pragma pack(push, 1)
class chainsaw::TimelineEventLightResetter_LightProbes : public chainsaw::TimelineEventLightResetterRoot {
public:
    char pad_30[0x10];
    bool _Enabled; // 0x40
    char pad_41[0x3];
    int32_t _ProbeType; // 0x44
    via::render::ProbesResourceHolder* _Probes; // 0x48
    int32_t _Priority; // 0x50
    float _Intensity; // 0x54
    float _Saturate; // 0x58
    via::Float3 _ProbeColor; // 0x5c
    bool _UseHemisphereTechnique; // 0x78
    char pad_79[0x3];
    via::Float3 _TopHemisphereColor; // 0x7c
    char pad_98[0x8];
    via::vec3 _TopToBottomDirection; // 0xa0
    uint32_t _IterationNum; // 0xbc
    float _BakeAreaSize; // 0xc0
    bool _DebugDraw; // 0xc4
    bool _DebugVolume; // 0xc5
    char pad_c6[0xa];
    via::OBB _OBB; // 0xd0
    char pad_13c[0x34];
    via::OBB _EditOBB; // 0x170
}; // Size: 0x1dc
#pragma pack(pop)
