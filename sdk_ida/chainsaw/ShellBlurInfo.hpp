#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ShellBlurInfo : public chainsaw::AppObjectBase {
public:
    class ThrowBlurTableElement : public chainsaw::AppObjectBase {
    public:
        float Blur; // 0x10
        uint32_t ShotCount; // 0x14
        uint32_t ShotCountKeyNameHash; // 0x18
        uint32_t NoBlurRateKeyNameHash; // 0x1c
    }; // Size: 0x20

    class ThrowBlurTableElement__ {
    }; // Size: 0x0

    chainsaw::ShellBlurInfo::ThrowBlurTableElement__* _ThrowBlurTable; // 0x10
}; // Size: 0x18
#pragma pack(pop)
