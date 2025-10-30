#pragma once
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::Cp1021RankingGuiMediator;
class System::Action_1_chainsaw::Cp1021CharacterSelectMenuActionType_;
class System::Action_1_chainsaw::Cp1021TitleMenuActionType_;
class System::Action;
class System::Action_2_chainsaw::Cp1021StageSelectMenuActionType_chainsaw::Cp1021StageSelectMenuActionType_;
#pragma pack(push, 1)
class chainsaw::Cp1021MainMenuGuiMediator : public chainsaw::AppObjectBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Action_1_chainsaw::Cp1021TitleMenuActionType_* _OnTitleMenuDecided_k__BackingField; // 0x10
    System::Action_2_chainsaw::Cp1021StageSelectMenuActionType_chainsaw::Cp1021StageSelectMenuActionType_* _OnStageSelectDecided_k__BackingField; // 0x18
    System::Action_1_chainsaw::Cp1021CharacterSelectMenuActionType_* _OnCharacterSelectDecided_k__BackingField; // 0x20
    System::Action* _OnRankingReturned_k__BackingField; // 0x28
    int32_t _SelectedStage_k__BackingField; // 0x30
    int32_t _RankingStage_k__BackingField; // 0x34
    int32_t _CurrPhase_k__BackingField; // 0x38
    char pad_3c[0x4];
    chainsaw::Cp1021RankingGuiMediator* _RankingGuiMediator_k__BackingField; // 0x40
}; // Size: 0x48
#pragma pack(pop)
