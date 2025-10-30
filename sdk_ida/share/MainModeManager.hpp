#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Type;
class System::Collections::Generic::Dictionary_2_System::Type_share::MainModeManager::GameStateControl_;
class System::Collections::Generic::Queue_1_share::MainModeManager::GameStateChangeRequest_;
class share::GameStateBase;
class share::GameStateArgument;
#pragma pack(push, 1)
class share::MainModeManager : public AppSingletonBase {
public:
    class GameStateControl : public via::clr::ManagedObject {
    public:
        share::GameStateBase* GameState; // 0x10
        share::GameStateArgument* Argument; // 0x18
    }; // Size: 0x20

    class GameStateControl__ {
    }; // Size: 0x0

    class GameStateChangeRequest : public via::clr::ManagedObject {
    public:
        System::Type* _NextState_k__BackingField; // 0x10
        share::GameStateArgument* _Argument_k__BackingField; // 0x18
    }; // Size: 0x20

    class GameStateChangeRequest__ {
    }; // Size: 0x0

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    int32_t _CurrGameModeType_k__BackingField; // 0x14
    System::Collections::Generic::Dictionary_2_System::Type_share::MainModeManager::GameStateControl_* GameStateCollection; // 0x18
    System::Collections::Generic::Queue_1_share::MainModeManager::GameStateChangeRequest_* StateChangeRequestQueue; // 0x20
    share::MainModeManager::GameStateControl* CurrentGameState; // 0x28
    share::MainModeManager::GameStateControl* PreviousGameState; // 0x30
    share::MainModeManager::GameStateControl* NextGameState; // 0x38
    System::Type* StartupGameState; // 0x40
}; // Size: 0x48
#pragma pack(pop)
