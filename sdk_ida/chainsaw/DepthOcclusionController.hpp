#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::DepthOcclusionController : public chainsaw::AppBehaviorBase {
public:
    class DepthOcclusionParameter : public via::clr::ManagedObject {
    public:
        float Range; // 0x10
        float Cone; // 0x14
        bool BackgroundOcclusionEnable; // 0x18
        bool ForceOcclusionCacheEnable; // 0x19
        bool OrthogonalOcclusion; // 0x1a
        char pad_1b[0x1];
    }; // Size: 0x1c

    chainsaw::DepthOcclusionController::DepthOcclusionParameter* _DefaultParameter; // 0x50
    chainsaw::DepthOcclusionController::DepthOcclusionParameter* _LightParameter; // 0x58
}; // Size: 0x60
#pragma pack(pop)
