#pragma once
#include "..\..\System\Enum.hpp"
#include "..\AppBehaviorBase.hpp"
class chainsaw::posteffect::SetPostEffectParam;
#pragma pack(push, 1)
class chainsaw::posteffect::SetPostEffectZone : public chainsaw::AppBehaviorBase {
public:
    class Usage__ {
    }; // Size: 0x0

    class Usage : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::posteffect::SetPostEffectParam* _RefSetPostEffectParam; // 0x50
    bool _IsExternalRegisted; // 0x58
    char pad_59[0x3];
    uint32_t _Priority; // 0x5c
}; // Size: 0x60
#pragma pack(pop)
