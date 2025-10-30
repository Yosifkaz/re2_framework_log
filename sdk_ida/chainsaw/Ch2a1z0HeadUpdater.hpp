#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\System\Nullable_1_chainsaw\Npc\PositioningType_.hpp"
#include ".\PartnerHeadUpdater.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::Timer;
class chainsaw::PartnerTripDriver;
class System::UInt64__;
class chainsaw::Ch2a1z0BattleActingDriver;
class chainsaw::PartnerPeepingIntoSkirtDriver;
class OpenPositioningHolder;
class chainsaw::CharacterContext;
class via::vec3__;
#pragma pack(push, 1)
class chainsaw::Ch2a1z0HeadUpdater : public chainsaw::PartnerHeadUpdater {
public:
    class ActionNameHash : public via::clr::ManagedObject {
    }; // Size: 0x10

    chainsaw::Timer* _HandLightPointedTimer_k__BackingField; // 0x6d0
    bool _IsSpeech_k__BackingField; // 0x6d8
    bool _IsSpeechEnd_k__BackingField; // 0x6d9
    bool IsWaitGimmickLeave; // 0x6da
    char pad_6db[0x1];
    float HearingDistance; // 0x6dc
    bool _isCalledKidnapStartSpeech_k__BackingField; // 0x6e0
    bool _isAfterKidnapEscape_k__BackingField; // 0x6e1
    char pad_6e2[0x6];
    chainsaw::Timer* _NearBossTimer_k__BackingField; // 0x6e8
    chainsaw::Timer* _TrackingTimer_k__BackingField; // 0x6f0
    chainsaw::PartnerTripDriver* _PartnerTripDriver; // 0x6f8
    chainsaw::Ch2a1z0BattleActingDriver* _BattleActingDriver; // 0x700
    chainsaw::PartnerPeepingIntoSkirtDriver* _PeepingIntoSkirtDriver; // 0x708
    int32_t _KidnappedEndAction; // 0x710
    char pad_714[0xc];
    System::Nullable_1_via::vec3_ _BattleFollowTargetPosition; // 0x720
    char pad_75c[0x4];
    float _KidnappedRate; // 0x760
    char pad_764[0x4];
    chainsaw::Timer* _FollowTimer; // 0x768
    chainsaw::ClosedPositionDefinition::OpenPositioningHolder* _OpenPositioning; // 0x770
    chainsaw::Timer* _IsInsideCameraTimer; // 0x778
    chainsaw::Timer* _IsProbabilityTimer; // 0x780
    float _IsAddTime; // 0x788
    bool _IsExReloadPuase; // 0x78c
    char pad_78d[0x3];
    int32_t _CutePuaseNum; // 0x790
    bool _IgnorePressingPlayer; // 0x794
    bool _IsPressingPlayer; // 0x795
    char pad_796[0x2];
    chainsaw::Timer* _PressingPlayerTimer; // 0x798
    bool _IsNoGroundInvincibleRequested; // 0x7a0
    char pad_7a1[0x7];
    via::vec3__* _CandidatePositionArray; // 0x7a8
    System::UInt64__* _CandidateUniqueIDArray; // 0x7b0
    int32_t _CurrentCandidateIndex; // 0x7b8
    int32_t _ActualCandidateNum; // 0x7bc
    int32_t _CurrentPatternIndex; // 0x7c0
    bool _UseStrategyPoint; // 0x7c4
    char pad_7c5[0x3];
    int32_t _CurrentGroupID; // 0x7c8
    uint32_t _DangerousAreaAttribute; // 0x7cc
}; // Size: 0x7d0
#pragma pack(pop)
