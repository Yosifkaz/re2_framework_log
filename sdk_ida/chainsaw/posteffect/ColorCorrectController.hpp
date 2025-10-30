#pragma once
#include ".\PostEffectControllerUnitRoot.hpp"
#include "..\..\System\Enum.hpp"
class chainsaw::posteffect::param::ColorCorrect;
#pragma pack(push, 1)
class chainsaw::posteffect::ColorCorrectController : public chainsaw::posteffect::PostEffectControllerUnitRoot {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_54[0x54];
    int32_t _CurrentPhase; // 0xa8
    bool _IsRequestBlend; // 0xac
    char pad_ad[0x3];
    chainsaw::posteffect::param::ColorCorrect* _NowParam; // 0xb0
    chainsaw::posteffect::param::ColorCorrect* _BeforeParam; // 0xb8
    bool _InstantBlend; // 0xc0
    char pad_c1[0x7];
}; // Size: 0xc8
#pragma pack(pop)
