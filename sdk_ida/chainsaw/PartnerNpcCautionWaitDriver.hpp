#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include ".\CharacterHeadDriver.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Timer;
class via::GameObject;
class chainsaw::InteractTriggerKey;
class chainsaw::PartnerHeadUpdater;
class chainsaw::PartnerNpcInteractController;
class chainsaw::PartnerBaseContext;
class System::Collections::Generic::Dictionary_2_chainsaw::CampaignManager::Difficulty_System::Int32_;
class chainsaw::AsyncCastRays;
class System::Action;
#pragma pack(push, 1)
class chainsaw::PartnerNpcCautionWaitDriver : public chainsaw::CharacterHeadDriver {
public:
    class RequestInfo : public chainsaw::AppObjectBase {
    public:
        bool _IsRequest_k__BackingField; // 0x10
        char pad_11[0x3];
        int32_t _RequestStartAction_k__BackingField; // 0x14
        uint32_t _RequestStartOption_k__BackingField; // 0x18
    }; // Size: 0x1c

    class State__ {
    }; // Size: 0x0

    class RescueState__ {
    }; // Size: 0x0

    class StartAction__ {
    }; // Size: 0x0

    class Option__ {
    }; // Size: 0x0

    class PlayerCheckCastRayKey__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class StartAction : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RescueState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Option : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class PlayerCheckCastRayKey : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrentState; // 0x38
    int32_t _CurrentStartAction_k__BackingField; // 0x3c
    int32_t _NowRescueState; // 0x40
    char pad_44[0x4];
    chainsaw::Timer* _RecoveryTimer; // 0x48
    chainsaw::Timer* _ProhibitedTimer; // 0x50
    chainsaw::Timer* _NoneBattleRecoveryTimer; // 0x58
    bool _IsExecuteCautionWaitIntelligentAction_k__BackingField; // 0x60
    bool _ExistsEnemyNearby; // 0x61
    char pad_62[0x2];
    float _CautionWaitElapsedSec; // 0x64
    bool _EnabledDieByBurn; // 0x68
    bool _IsCautionToBurnDamage_k__BackingField; // 0x69
    bool _IsForceKidnapGameOverRequested; // 0x6a
    char pad_6b[0x5];
    chainsaw::PartnerBaseContext* _PartnerContext; // 0x70
    chainsaw::PartnerHeadUpdater* _PartnerHead; // 0x78
    chainsaw::PartnerNpcInteractController* _PartnerNpcInteractController; // 0x80
    uint32_t _CurrentOption; // 0x88
    bool _RequestGameOver; // 0x8c
    bool _IsEndRequestGameOver; // 0x8d
    bool _IsWaitingForGameOverOccupied; // 0x8e
    char pad_8f[0x1];
    via::GameObject* _InteractUser; // 0x90
    chainsaw::InteractTriggerKey* _KeyRescueContinue; // 0x98
    chainsaw::InteractTriggerKey* _KeyRescueCancel; // 0xa0
    chainsaw::PartnerNpcCautionWaitDriver::RequestInfo* _RequestInfo; // 0xa8
    bool _IsChangeCautionWaitAfterJack; // 0xb0
    char pad_b1[0x7];
    System::Collections::Generic::Dictionary_2_chainsaw::CampaignManager::Difficulty_System::Int32_* _DyingPlDamageTable; // 0xb8
    System::Nullable_1_System::Single_ _AutoRecoverySec; // 0xc0
    bool _PlayerCheckFirstTimeCasted; // 0xd8
    char pad_d9[0x7];
    System::Action* OnAshleyDeadGameOver; // 0xe0
}; // Size: 0xe8
#pragma pack(pop)
