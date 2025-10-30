#pragma once
#include "..\..\via\Size.hpp"
#include "..\..\via\vec3.hpp"
#include "..\..\System\Enum.hpp"
#include "..\ChainsawGuiBehaviorBase.hpp"
#include "..\ChainsawGuiOpenParamBase.hpp"
#include "..\ChainsawGuiCloseParamBase.hpp"
class via::gui::Text;
class System::String;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::gui::ShootingGalleryHudGetScoreGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        via::vec3 _TargetPos; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class ShiftPos__ {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ShiftPos : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* STATE_UP_ONCE; // 0x1e8
    System::String* STATE_UP_SP_ONCE; // 0x1f0
    System::String* STATE_UP_SP2_ONCE; // 0x1f8
    System::String* STATE_DOWN_ONCE; // 0x200
    System::String* STATE_HIDE; // 0x208
    System::String* STATE_RESIZE; // 0x210
    int32_t _CurrStep_k__BackingField; // 0x218
    char pad_21c[0x4];
    chainsaw::gui::ShootingGalleryHudGetScoreGuiBehavior::OpenParam* _OpenParam; // 0x220
    char pad_228[0x8];
    via::vec3 _TargetPos; // 0x230
    int32_t _ShiftPos; // 0x24c
    via::gui::Panel* _PositionPanel; // 0x250
    via::gui::Panel* _ResizePanel; // 0x258
    via::gui::Panel* _ScorePanel; // 0x260
    via::gui::Text* _IncreaseText; // 0x268
    via::gui::Text* _DecreaseText; // 0x270
    char pad_278[0x8];
}; // Size: 0x280
#pragma pack(pop)
