#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiApplyParamBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
class System::Action_1_chainsaw::MainMenuActionType_;
class System::Action;
class chainsaw::gui::MainMenuNoticeFlowController;
class via::gui::ScrollList;
#pragma pack(push, 1)
class chainsaw::MainMenuGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class MenuItem : public chainsaw::AppObjectBase {
    public:
        int32_t _ActionType; // 0x10
        char pad_14[0x4];
        System::Guid _ItemText; // 0x18
        System::Guid _ItemTextXB; // 0x38
        System::Guid _GuideTextPS; // 0x58
        char pad_78[0x10];
    }; // Size: 0x88

    class MenuItem__ {
    }; // Size: 0x0

    class ApplyParam : public chainsaw::ChainsawGuiApplyParamBase {
    public:
        bool isSelectAgain; // 0x10
    }; // Size: 0x11

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Action_1_chainsaw::MainMenuActionType_* OnDecided; // 0x10
        int32_t EnterType; // 0x18
        char pad_1c[0x4];
        System::Action* OnBackFromStore; // 0x20
    }; // Size: 0x28

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::MainMenuGuiBehavior::MenuItem__* ActualMenuList; // 0x1e8
    chainsaw::MainMenuGuiBehavior::MenuItem__* _MenuList; // 0x1f0
    int32_t _CurrStep_k__BackingField; // 0x1f8
    bool _IsNeedSystemSave_k__BackingField; // 0x1fc
    char pad_1fd[0x3];
    chainsaw::gui::MainMenuNoticeFlowController* _MainMenuNoticeFlowController_k__BackingField; // 0x200
    chainsaw::MainMenuGuiBehavior::OpenParam* _OpenParam; // 0x208
    chainsaw::MainMenuGuiBehavior::ApplyParam* _ApplyParam; // 0x210
    chainsaw::MainMenuGuiBehavior::CloseParam* _CloseParam; // 0x218
    bool isDecided; // 0x220
    bool isStoreOpened; // 0x221
    char pad_222[0x6];
    via::gui::ScrollList* ModeSelectList; // 0x228
    int32_t _NoticeMesType; // 0x230
    char pad_234[0x4];
}; // Size: 0x238
#pragma pack(pop)
