#pragma once
#include "..\ChainsawGuiBehaviorBase.hpp"
#include "..\ChainsawGuiOpenParamBase.hpp"
#include "..\ChainsawGuiCloseParamBase.hpp"
#include "..\..\System\Enum.hpp"
class via::gui::Text;
class System::String;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::gui::ShootingGalleryHudDefeatGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t _DefeatMax; // 0x10
        int32_t _DefeatNum; // 0x14
        int32_t _AddNum; // 0x18
    }; // Size: 0x1c

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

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
    chainsaw::gui::ShootingGalleryHudDefeatGuiBehavior::OpenParam* _OpenParam; // 0x208
    via::gui::Panel* _DefeatPanel; // 0x210
    via::gui::Text* _DefeatText; // 0x218
    via::gui::Panel* _EffectDefeatPanel; // 0x220
    via::gui::Text* _IncreaseDefeatText; // 0x228
    via::gui::Text* _DecreaseDefeatText; // 0x230
}; // Size: 0x238
#pragma pack(pop)
