#pragma once
#include "..\System\Guid.hpp"
#include ".\Cp1021GuiBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class via::gui::Panel;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::Cp1021HudAnnounceNoticeGuiBehavior : public chainsaw::Cp1021GuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t EnemyKillCount; // 0x10
    }; // Size: 0x14

    class Step__ {
    }; // Size: 0x0

    class StateType__ {
    }; // Size: 0x0

    class NoticePlayState__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class StateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class NoticePlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_1e9[0x3];
    int32_t _CurrStep_k__BackingField; // 0x1ec
    int32_t _State_k__BackingField; // 0x1f0
    float _DispTime; // 0x1f4
    System::Guid _NoticeTitleMsgId; // 0x1f8
    via::gui::Panel* _PanelNotice; // 0x218
    via::gui::Text* _TextNoticeTitle; // 0x220
    float _NoticeDispTimer; // 0x228
    char pad_22c[0x4];
}; // Size: 0x230
#pragma pack(pop)
