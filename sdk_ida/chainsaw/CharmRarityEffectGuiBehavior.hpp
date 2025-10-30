#pragma once
#include ".\AttacheCaseControlBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::CharmRarityEffectGuiBehavior : public chainsaw::AttacheCaseControlBehaviorBase {
public:
    class Mode__ {
    }; // Size: 0x0

    class Mode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrMode_k__BackingField; // 0x68
    char pad_6c[0x4];
    via::gui::Panel* _EffectPanel; // 0x70
    float _Offset; // 0x78
    float _Distance_k__BackingField; // 0x7c
}; // Size: 0x80
#pragma pack(pop)
