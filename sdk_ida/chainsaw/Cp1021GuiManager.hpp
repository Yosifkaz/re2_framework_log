#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::Cp1021HudPositionSettingsUserData;
class System::Action;
class chainsaw::Cp1021TipsFlagController;
class chainsaw::gui::GameOverReasonElement;
class System::Action_1_chainsaw::GameStateGameOver::GameOverStateArgument_;
#pragma pack(push, 1)
class chainsaw::Cp1021GuiManager : public chainsaw::AppObjectBase {
public:
    class TipsViewFlag : public via::clr::ManagedObject {
    public:
        bool _IsUsedTimeGimmick_k__BackingField; // 0x10
        bool _IsUsedBulletRushGimmick_k__BackingField; // 0x11
        bool _IsTimeUp_k__BackingField; // 0x12
        bool _IsAllKill_k__BackingField; // 0x13
        bool _IsPlayerDead_k__BackingField; // 0x14
        bool _IsPlay_k__BackingField; // 0x15
    }; // Size: 0x16

    class Sound : public via::clr::ManagedObject {
    }; // Size: 0x10

    class __c {
    }; // Size: 0x0

    chainsaw::Cp1021GuiManager::TipsViewFlag* _TipsFlag_k__BackingField; // 0x10
    chainsaw::gui::GameOverReasonElement* _GameOverReasonElement_k__BackingField; // 0x18
    chainsaw::Cp1021TipsFlagController* _TipsFlagController_k__BackingField; // 0x20
    chainsaw::Cp1021HudPositionSettingsUserData* _HudPositionSettings_k__BackingField; // 0x28
    System::Action_1_chainsaw::GameStateGameOver::GameOverStateArgument_* _OnGameOverStart; // 0x30
    System::Action* _OnUniqueEnemyAppearanceStart; // 0x38
    System::Action* _OnUniqueEnemyAppearanceEnd; // 0x40
}; // Size: 0x48
#pragma pack(pop)
