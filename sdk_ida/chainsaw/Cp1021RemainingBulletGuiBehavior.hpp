#pragma once
#include ".\RemainingBulletGuiBehavior.hpp"
#include "gui\RemainingBulletSlotGui.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class via::uvsequence::UVSequenceResourceHolder;
#pragma pack(push, 1)
class chainsaw::Cp1021RemainingBulletGuiBehavior : public chainsaw::RemainingBulletGuiBehavior {
public:
    class OpenParamCannon : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t AmmoSum; // 0x10
    }; // Size: 0x14

    class Cp1021RemainingBulletSlotGui : public chainsaw::gui::RemainingBulletSlotGui {
    }; // Size: 0xc8

    via::uvsequence::UVSequenceResourceHolder* _UVSequence; // 0x208
}; // Size: 0x210
#pragma pack(pop)
