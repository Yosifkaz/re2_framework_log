#pragma once
#include "..\AppObjectBase.hpp"
#include "..\..\System\Enum.hpp"
class System::Action;
class chainsaw::StoreServiceFlowManager;
class chainsaw::GeneralDialogNoticeGuiBehavior;
#pragma pack(push, 1)
class chainsaw::gui::MainMenuNoticeFlowController : public chainsaw::AppObjectBase {
public:
    class StartParam : public chainsaw::AppObjectBase {
    public:
        int32_t MesType; // 0x10
        char pad_14[0x4];
        System::Action* OnEnd; // 0x18
    }; // Size: 0x20

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::StoreServiceFlowManager* _StoreFlowManager_k__BackingField; // 0x18
    float _InputableTimer_k__BackingField; // 0x20
    bool _IsStoreOpened_k__BackingField; // 0x24
    char pad_25[0x3];
    chainsaw::gui::MainMenuNoticeFlowController::StartParam* _CurrParam; // 0x28
    chainsaw::GeneralDialogNoticeGuiBehavior* _DialogBehavior; // 0x30
}; // Size: 0x38
#pragma pack(pop)
