#pragma once
#include "..\share\GameStateArgument.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#include "..\share\GameStateBase.hpp"
class via::render::TextureResourceHolder;
class share::MutexObject;
class ApplyParam;
class chainsaw::gui::GameOverReasonElement;
class CloseParam;
class chainsaw::GameStateGameOver;
class System::Type;
class Argument;
class chainsaw::ChainsawGuiControllerBehavior;
class chainsaw::posteffect::PostEffectController;
#pragma pack(push, 1)
class chainsaw::GameStateGameOver : public share::GameStateBase {
public:
    class GameOverTextureController : public chainsaw::AppObjectBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t CurrPhase; // 0x10
        char pad_14[0x4];
        via::render::TextureResourceHolder* ResultTextureHolder; // 0x18
        share::MutexObject* LockObj; // 0x20
        int32_t TextureID; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class GameOverStateArgument : public share::GameStateArgument {
    public:
        int32_t GuiGameOverKind; // 0x10
        char pad_14[0x4];
        chainsaw::gui::GameOverReasonElement* Reason; // 0x18
    }; // Size: 0x20

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass33_0 {
    public:
        char pad_0[0x10];
        int32_t campaignKey; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass42_0 {
    public:
        char pad_0[0x10];
        chainsaw::GameStateGameOver* __4__this; // 0x10
        int32_t nextPhase; // 0x18
    }; // Size: 0x1c

    class __c__DisplayClass43_0 {
    public:
        char pad_0[0x10];
        chainsaw::GameStateGameOver* __4__this; // 0x10
        int32_t nextPhase; // 0x18
    }; // Size: 0x1c

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Type* _ExitRouteOnReset_k__BackingField; // 0x60
    int32_t _CurrPhase_k__BackingField; // 0x68
    char pad_6c[0x4];
    chainsaw::GameStateGameOver::GameOverStateArgument* StateArgument; // 0x70
    int32_t DecidedResult; // 0x78
    char pad_7c[0x4];
    chainsaw::GameOverGuiBehavior::ApplyParam* _GameOverGuiApplyParam; // 0x80
    chainsaw::GameOverGuiBehavior::CloseParam* _GameOverGuiCloseParam; // 0x88
    chainsaw::GameStateInGameCleanup::Argument* CleanupArgument; // 0x90
    chainsaw::ChainsawGuiControllerBehavior* _GameOverGuiControllBehavior; // 0x98
    chainsaw::posteffect::PostEffectController* _PostEffectController; // 0xa0
    chainsaw::GameStateGameOver::GameOverTextureController* _GameOverTextureController; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)
