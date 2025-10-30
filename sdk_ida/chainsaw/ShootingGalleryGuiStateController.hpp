#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::ShootingGallerySceneFlowController;
#pragma pack(push, 1)
class chainsaw::ShootingGalleryGuiStateController : public chainsaw::AppBehaviorBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::ShootingGallerySceneFlowController* _SceneFlowController; // 0x50
    int32_t _Phase; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
