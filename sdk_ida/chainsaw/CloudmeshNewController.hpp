#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppBehaviorBase.hpp"
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::CloudmeshNewController : public chainsaw::AppBehaviorBase {
public:
    class Activity : public via::clr::ManagedObject {
    public:
        bool Update; // 0x10
        bool Draw; // 0x11
    }; // Size: 0x12

    uint32_t CloudmeshPrimary_Hash; // 0x50
    uint32_t CloudmeshAdd_Hash; // 0x54
    chainsaw::CloudmeshNewController::Activity* TimelineActivity; // 0x58
    float TimelineExposurePrimary; // 0x60
    float TimelineExposureAdd; // 0x64
    chainsaw::CloudmeshNewController::Activity* OriginalActivity; // 0x68
    bool TimelineControlRegisted; // 0x70
    char pad_71[0x3];
    float _AnimationTime; // 0x74
    float AnimationTimeCounter; // 0x78
    float AnimationBlendRate; // 0x7c
    float _OriginalExposurePrimary; // 0x80
    float _OriginalExposureAdd; // 0x84
    via::render::Mesh* _MeshRef; // 0x88
}; // Size: 0x90
#pragma pack(pop)
