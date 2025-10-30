#pragma once
#include "..\System\Guid.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "..\via\vec2.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiApplyParamBase.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class via::gui::Text;
class System::String;
class chainsaw::RadioMsgMovieUserData;
class via::gui::Panel;
class via::gui::Texture;
#pragma pack(push, 1)
class chainsaw::WirelessCommuHudGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class ApplyParam : public chainsaw::ChainsawGuiApplyParamBase {
    public:
        bool isPause; // 0x10
    }; // Size: 0x11

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    }; // Size: 0x10

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class Phase__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* STATE_PAUSE; // 0x1e8
    int32_t _CurrStep_k__BackingField; // 0x1f0
    int32_t _CurrPhase_k__BackingField; // 0x1f4
    chainsaw::RadioMsgMovieUserData* RadioMovieUserData; // 0x1f8
    chainsaw::WirelessCommuHudGuiBehavior::OpenParam* _OpenParam; // 0x200
    chainsaw::WirelessCommuHudGuiBehavior::ApplyParam* _ApplyParam; // 0x208
    via::gui::Panel* C_ModePanel; // 0x210
    via::gui::Texture* FaceTexture; // 0x218
    via::gui::Panel* NamePanel; // 0x220
    via::gui::Text* M_NameText; // 0x228
    int32_t _CachedTargetFace; // 0x230
    char pad_234[0x4];
    System::Guid _CharaNameMsg; // 0x238
    char pad_258[0x10];
}; // Size: 0x268
#pragma pack(pop)
