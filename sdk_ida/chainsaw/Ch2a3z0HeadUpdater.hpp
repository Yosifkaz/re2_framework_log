#pragma once
#include ".\PartnerHeadUpdater.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::NPCBattleZone_;
class chainsaw::Timer;
class chainsaw::Item;
#pragma pack(push, 1)
class chainsaw::Ch2a3z0HeadUpdater : public chainsaw::PartnerHeadUpdater {
public:
    class GunAttackType__ {
    }; // Size: 0x0

    class GunAttackType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Timer* BattalleMoveSpeechTimer; // 0x6d0
    bool _IsAttacking; // 0x6d8
    bool _IsUnderGimmick; // 0x6d9
    char pad_6da[0x6];
    chainsaw::Timer* _FatalKickTimer_k__BackingField; // 0x6e0
    chainsaw::Timer* _FatalKnifeTimer_k__BackingField; // 0x6e8
    chainsaw::Timer* _WinceGunAttackTimer_k__BackingField; // 0x6f0
    chainsaw::Timer* _DownGunAttackTimer_k__BackingField; // 0x6f8
    chainsaw::Timer* _GunAttackTimer_k__BackingField; // 0x700
    bool _IsGivingAmmo; // 0x708
    char pad_709[0x7];
    System::Collections::Generic::List_1_chainsaw::NPCBattleZone_* _NPCBattleZones_k__BackingField; // 0x710
    int32_t _PartnerCurrentFloor; // 0x718
    int32_t _PlayerCurrentFloor; // 0x71c
    int32_t _PartnerPrevFloor; // 0x720
    float _SpeechAnotherFloorTimer; // 0x724
    int32_t _GunAttackState; // 0x728
    bool _isBattleZone; // 0x72c
    bool _isApproachMoveFinish; // 0x72d
    bool _isApproachMoveExecuted; // 0x72e
    char pad_72f[0x1];
    float _ApproachDistance; // 0x730
    bool _isSetBomb; // 0x734
    char pad_735[0x3];
    chainsaw::Item* _Ammo; // 0x738
    bool _isFirstConditionGivingAmmo; // 0x740
    bool _isSecondConditionGivingAmmo; // 0x741
    bool _isComboSpeech; // 0x742
    char pad_743[0x1];
    int32_t _CurrentStage; // 0x744
    int32_t _OldStage; // 0x748
    bool _HasDynamite; // 0x74c
    bool _isFatal; // 0x74d
    bool _isWinceGun; // 0x74e
    bool _isDownGun; // 0x74f
    bool _isRapidFire; // 0x750
    bool _isStartSiegeBattle; // 0x751
    bool _isNoAttackCh1f0z0; // 0x752
    bool _IsNoThinkRequested; // 0x753
    char pad_754[0x4];
}; // Size: 0x758
#pragma pack(pop)
