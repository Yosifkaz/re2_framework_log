#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Texture__;
class via::gui::Panel__;
class System::String;
#pragma pack(push, 1)
class chainsaw::TimerGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        float BlinkStartTime; // 0x10
    }; // Size: 0x14

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* STATE_BLINK; // 0x1e8
    int32_t _CurrStep_k__BackingField; // 0x1f0
    char pad_1f4[0x4];
    chainsaw::TimerGuiBehavior::OpenParam* _OpenParam; // 0x1f8
    float _BlinkStartTime; // 0x200
    char pad_204[0x4];
    via::gui::Panel__* _NumberPanel; // 0x208
    via::gui::Texture__* _NumberTexture; // 0x210
    via::gui::Texture__* _NumberGlowTexture; // 0x218
    via::gui::Panel__* _ColonPanel; // 0x220
    bool _IsPauseGuiOpen; // 0x228
    char pad_229[0x7];
}; // Size: 0x230
#pragma pack(pop)
