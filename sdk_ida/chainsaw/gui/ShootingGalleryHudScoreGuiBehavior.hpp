#pragma once
#include "..\ChainsawGuiBehaviorBase.hpp"
#include "..\ChainsawGuiCloseParamBase.hpp"
#include "..\..\System\Enum.hpp"
#include "..\ChainsawGuiOpenParamBase.hpp"
class via::gui::Text;
class System::String;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::gui::ShootingGalleryHudScoreGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t _ScoreNum; // 0x10
        int32_t _AddNum; // 0x14
    }; // Size: 0x18

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* STATE_INCREASE; // 0x1e8
    System::String* STATE_DECREASE; // 0x1f0
    System::String* STATE_DEFAULT; // 0x1f8
    int32_t _CurrStep_k__BackingField; // 0x200
    char pad_204[0x4];
    chainsaw::gui::ShootingGalleryHudScoreGuiBehavior::OpenParam* _OpenParam; // 0x208
    via::gui::Panel* _ScorePanel; // 0x210
    via::gui::Text* _ScoreText; // 0x218
    via::gui::Panel* _EffectScorePanel; // 0x220
    via::gui::Text* _IncreaseScoreText; // 0x228
    via::gui::Text* _DecreaseScoreText; // 0x230
}; // Size: 0x238
#pragma pack(pop)
