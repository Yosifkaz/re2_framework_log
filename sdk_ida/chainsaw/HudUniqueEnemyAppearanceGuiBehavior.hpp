#pragma once
#include "..\System\Enum.hpp"
#include ".\Cp1021GuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
class chainsaw::ContextID;
class System::Action;
class via::gui::Panel;
class System::Collections::Generic::List_1_chainsaw::ContextID_;
#pragma pack(push, 1)
class chainsaw::HudUniqueEnemyAppearanceGuiBehavior : public chainsaw::Cp1021GuiBehaviorBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        chainsaw::ContextID* ContextId; // 0x10
        System::Action* onStartCallback; // 0x18
        System::Action* onCloseCallback; // 0x20
    }; // Size: 0x28

    class PreCloseParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        chainsaw::ContextID* ContextId; // 0x10
    }; // Size: 0x18

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class Sound : public via::clr::ManagedObject {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class SituationPlayState__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SituationPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_1e9[0x3];
    int32_t _CurrStep_k__BackingField; // 0x1ec
    bool _IsSoundCall_k__BackingField; // 0x1f0
    char pad_1f1[0x7];
    chainsaw::HudUniqueEnemyAppearanceGuiBehavior::OpenParam* _OpenParam; // 0x1f8
    via::gui::Panel* _Main; // 0x200
    via::gui::Panel* _PanelSituation; // 0x208
    System::Collections::Generic::List_1_chainsaw::ContextID_* _EnemyContextList; // 0x210
    System::Action* onCloseCallback; // 0x218
}; // Size: 0x220
#pragma pack(pop)
