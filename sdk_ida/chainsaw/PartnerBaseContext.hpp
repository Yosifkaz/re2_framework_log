#pragma once
#include ".\PlayerBaseContext.hpp"
class System::Byte__;
class chainsaw::Timer;
class chainsaw::Npc::ExperienceParam;
#pragma pack(push, 1)
class chainsaw::PartnerBaseContext : public chainsaw::PlayerBaseContext {
public:
    bool _ThinkEnable; // 0x430
    bool _IsInsideCameraMain_k__BackingField; // 0x431
    char pad_432[0x2];
    uint32_t _PartnerRestrictionAction; // 0x434
    uint32_t _PartnerRestrictionActionOld; // 0x438
    uint32_t _RequestPartnerRestriction; // 0x43c
    uint64_t _PartnerState; // 0x440
    uint64_t _PartnerStateOld; // 0x448
    bool _IsFollow_k__BackingField; // 0x450
    char pad_451[0x3];
    float _FollowStateChangeElapsedTime_k__BackingField; // 0x454
    System::Byte__* _GivingAmmoLimit_k__BackingField; // 0x458
    bool _IsKidnapped_k__BackingField; // 0x460
    bool _IsKidnappedPrev_k__BackingField; // 0x461
    char pad_462[0x2];
    float _KidnappedRate_k__BackingField; // 0x464
    chainsaw::Timer* _KidnappedTimer_k__BackingField; // 0x468
    bool _IsPermitKidnapped_k__BackingField; // 0x470
    bool _IsPermitAttacked_k__BackingField; // 0x471
    char pad_472[0x2];
    uint32_t _KidnapperHeadHash_k__BackingField; // 0x474
    bool _IsAshleyKidnapAlignmentRight_k__BackingField; // 0x478
    bool _IsCautionKidnap_k__BackingField; // 0x479
    char pad_47a[0x2];
    float _CautionWaitRate_k__BackingField; // 0x47c
    bool _IsCautionWaitWithEnemy; // 0x480
    char pad_481[0x3];
    int32_t _PartnerDangerState_k__BackingField; // 0x484
    bool _isBattleBeforeReturn_k__BackingField; // 0x488
    char pad_489[0x7];
    chainsaw::Timer* _BattleSpeechTimer_k__BackingField; // 0x490
    bool _isDangerBeforeReturn_k__BackingField; // 0x498
    bool _isCautionSpeech_k__BackingField; // 0x499
    char pad_49a[0x2];
    int32_t _PartnerActingType_k__BackingField; // 0x49c
    int32_t _WalkActingType_k__BackingField; // 0x4a0
    int32_t _RequestWalkActingType_k__BackingField; // 0x4a4
    float _TalkWalkMotionSpeed_k__BackingField; // 0x4a8
    int32_t _RequestTalkShakingHeadType_k__BackingField; // 0x4ac
    int32_t _CurrentPositioningType; // 0x4b0
    bool _IsRequestClosedPosition_k__BackingField; // 0x4b4
    bool _IsPossibleClosedPosition_k__BackingField; // 0x4b5
    bool _IsPlayerPossibleClosedPosition_k__BackingField; // 0x4b6
    bool _IsClosedPositionCorrectionRange_k__BackingField; // 0x4b7
    chainsaw::Npc::ExperienceParam* _ExperienceParam_k__BackingField; // 0x4b8
    bool _RescueFromLegHoldTrap; // 0x4c0
    char pad_4c1[0x7];
}; // Size: 0x4c8
#pragma pack(pop)
