#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::ShootingGallerySceneFlowController : public chainsaw::AppBehaviorBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x50
    int32_t _FolderKind; // 0x54
    bool _IsRequestSetup; // 0x58
    bool _IsRequestEnd; // 0x59
    char pad_5a[0x2];
}; // Size: 0x5c
#pragma pack(pop)
