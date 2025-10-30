#pragma once
#include ".\CharacterHeadDriver.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::Dictionary_2_chainsaw::Npc::GrowthLevel_System::Single_;
class chainsaw::Timer;
class chainsaw::PartnerHeadUpdater;
class chainsaw::PartnerBaseContext;
class chainsaw::PartnerBodyUpdater;
class chainsaw::PartnerClosedPositionController;
#pragma pack(push, 1)
class chainsaw::Ch2a1z0BattleActingDriver : public chainsaw::CharacterHeadDriver {
public:
    class BattleActingType__ {
    }; // Size: 0x0

    class NotifyPlayerDamagedEnemyType__ {
    }; // Size: 0x0

    class BattleActingType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class NotifyPlayerDamagedEnemyType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _RequestBattleActingType_k__BackingField; // 0x38
    int32_t _ExecuteBattleActingType_k__BackingField; // 0x3c
    bool _IsCancelableTiming_k__BackingField; // 0x40
    char pad_41[0x3];
    int32_t _PlayerDamagedEnemyType; // 0x44
    int32_t _CandidateBattleActingType; // 0x48
    char pad_4c[0x4];
    chainsaw::Timer* _AvoidEnenmyCheckTimer; // 0x50
    chainsaw::PartnerBaseContext* _PartnerContext; // 0x58
    chainsaw::PartnerHeadUpdater* _PartnerHead; // 0x60
    chainsaw::PartnerBodyUpdater* _PartnerBody; // 0x68
    chainsaw::PartnerClosedPositionController* _ClosedPositionController; // 0x70
    float _DamagedEnemyNearesLengthSq; // 0x78
    bool _IsEnemyDamagedPlayer; // 0x7c
    char pad_7d[0x3];
    System::Collections::Generic::Dictionary_2_chainsaw::Npc::GrowthLevel_System::Single_* DicGutposeProbability; // 0x80
}; // Size: 0x88
#pragma pack(pop)
