#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PanelCtrl;
class via::vec3__;
class via::gui::Panel;
class System::Collections::Generic::List_1_chainsaw::Cp1021HudScoreDispGuiBehavior::ScoreData_;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::Cp1021HudScoreDispGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class ScoreData : public via::clr::ManagedObject {
    public:
        bool _IsEnd_k__BackingField; // 0x10
        char pad_11[0xf];
        via::vec3 _PosNext_k__BackingField; // 0x20
        char pad_3c[0x4];
        via::gui::Panel* _PanelBonusScore; // 0x40
        via::gui::Panel* _PanelScoreTitle; // 0x48
        via::gui::Text* _TextScoreNum; // 0x50
        via::gui::Text* _TextKillCount; // 0x58
        System::Guid _ScoreMsgId; // 0x60
        int32_t _Score; // 0x80
        char pad_84[0xc];
    }; // Size: 0x90

    class ScoreData__ {
    }; // Size: 0x0

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t ScoreDispType; // 0x10
        int32_t Score; // 0x14
        int32_t KillCount; // 0x18
    }; // Size: 0x1c

    class DispType__ {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class BonusScorePlayState__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DispType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class BonusScorePlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    System::Guid _DispMessageId; // 0x1f0
    chainsaw::Cp1021HudScoreDispGuiBehavior::OpenParam* _OpenParam; // 0x210
    via::gui::Panel* _Main; // 0x218
    via::gui::Panel* _PanelBonusScoreControl; // 0x220
    System::Collections::Generic::List_1_chainsaw::Cp1021HudScoreDispGuiBehavior::ScoreData_* _PanelBonusScorePosList; // 0x228
    via::vec3__* _PanelPos; // 0x230
    chainsaw::PanelCtrl* _DuplicatePanelCtrl; // 0x238
}; // Size: 0x240
#pragma pack(pop)
