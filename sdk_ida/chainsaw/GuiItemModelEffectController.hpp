#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class via::effect::script::ObjectEffectManager;
#pragma pack(push, 1)
class chainsaw::GuiItemModelEffectController : public chainsaw::AppBehaviorBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x50
    uint32_t _ContainerId; // 0x54
    uint32_t _ElementId; // 0x58
    bool _IsStartUp; // 0x5c
    char pad_5d[0x3];
    via::effect::script::ObjectEffectManager* _EffectManager; // 0x60
}; // Size: 0x68
#pragma pack(pop)
