#pragma once
#include ".\AppTimelineEventActorBase.hpp"
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::TimelineEventActorProps : public chainsaw::AppTimelineEventActorBase {
public:
    bool _IsCreateMotion_k__BackingField; // 0xe8
    bool _IsCreateActorMotion_k__BackingField; // 0xe9
    char pad_ea[0x2];
    int32_t _TempPlayState; // 0xec
    via::render::Mesh* _Mesh; // 0xf0
    bool _IsStaticMesh; // 0xf8
    char pad_f9[0x7];
}; // Size: 0x100
#pragma pack(pop)
