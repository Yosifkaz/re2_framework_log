#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::render::IBL;
#pragma pack(push, 1)
class chainsaw::IBLLightningController : public chainsaw::AppBehaviorBase {
public:
    class Activity : public via::clr::ManagedObject {
    public:
        bool Update; // 0x10
        bool Draw; // 0x11
    }; // Size: 0x12

    chainsaw::IBLLightningController::Activity* TimelineActivity; // 0x50
    float TimelineExposure; // 0x58
    char pad_5c[0x4];
    chainsaw::IBLLightningController::Activity* OriginalActivity; // 0x60
    bool TimelineControlRegisted; // 0x68
    char pad_69[0x3];
    float _AnimationTime; // 0x6c
    float AnimationTimeCounter; // 0x70
    float AnimationBlendRate; // 0x74
    float _OriginalExposure; // 0x78
    char pad_7c[0x4];
    via::render::IBL* _IBL; // 0x80
}; // Size: 0x88
#pragma pack(pop)
