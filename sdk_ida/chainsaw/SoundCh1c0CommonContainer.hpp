#pragma once
#include ".\SoundEnemyContainer.hpp"
#include ".\AppObjectBase.hpp"
#include ".\SoundCh1c0BaseContainer.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::SoundCh1c0CommonContainer;
class chainsaw::SoundSpatialAudioManagerApp;
class SyncInfo;
class SoundBattleInfo;
class chainsaw::SoundSyncVoiceContainer;
class chainsaw::SoundDistanceInfo;
class via::GameObject;
class System::UInt32__;
class System::Collections::Generic::HashSet_1_System::UInt32_;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::UInt32_;
#pragma pack(push, 1)
class chainsaw::SoundCh1c0CommonContainer : public chainsaw::SoundCh1c0BaseContainer {
public:
    class SoundGroupInfo : public via::clr::ManagedObject {
    public:
        bool _IsDead_k__BackingField; // 0x10
        bool _TargetFinding_k__BackingField; // 0x11
        bool _CrowdMember_k__BackingField; // 0x12
        char pad_13[0x5];
        uint64_t _CurrentRoomId_k__BackingField; // 0x18
        uint64_t _LastRoomId_k__BackingField; // 0x20
        chainsaw::SoundCh1c0CommonContainer* _OwnerContainer; // 0x28
        chainsaw::SoundSpatialAudioManagerApp* _SpMgr; // 0x30
    }; // Size: 0x38

    class SoundSyncVoiceInfo : public via::clr::ManagedObject {
    public:
        class SyncState__ {
        }; // Size: 0x0

        class SyncState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _State_k__BackingField; // 0x10
        uint32_t _SyncVoiceTriggerId_k__BackingField; // 0x14
        uint64_t _SyncVoiceGameObjId_k__BackingField; // 0x18
        uint32_t _SyncVoiceEventId_k__BackingField; // 0x20
        uint32_t _SyncVoiceRequestId_k__BackingField; // 0x24
        uint8_t _SyncVoicePriority_k__BackingField; // 0x28
        char pad_29[0x7];
        chainsaw::SoundSyncVoiceContainer::SyncInfo* _SyncInfo_k__BackingField; // 0x30
        chainsaw::SoundCh1c0CommonContainer* _OwnerContainer; // 0x38
        chainsaw::SoundSyncVoiceContainer* _SyncVoiceContainer; // 0x40
    }; // Size: 0x48

    class TriggerPair : public chainsaw::AppObjectBase {
    public:
        uint32_t _TriggerBefore; // 0x10
        uint32_t _TriggerAfter; // 0x14
    }; // Size: 0x18

    class TriggerPair__ {
    }; // Size: 0x0

    class SoundBattleInfoCh1c0Common : public chainsaw::SoundEnemyContainer::SoundBattleInfo {
    }; // Size: 0x48

    class HateTargetType__ {
    }; // Size: 0x0

    class HateTargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::SoundEnemyContainer::SoundBattleInfo* _BattleInfo_k__BackingField; // 0x1c0
    chainsaw::SoundDistanceInfo* _DistanceInfo_k__BackingField; // 0x1c8
    chainsaw::SoundCh1c0CommonContainer::SoundGroupInfo* _GroupInfo_k__BackingField; // 0x1d0
    chainsaw::SoundCh1c0CommonContainer::SoundSyncVoiceInfo* _SyncVoiceInfo_k__BackingField; // 0x1d8
    bool _HeadBroken; // 0x1e0
    bool _HeadBreaking; // 0x1e1
    char pad_1e2[0x6];
    via::GameObject* _HeadPartsObj; // 0x1e8
    bool _StickTypeC; // 0x1f0
    bool _IsRevival; // 0x1f1
    bool _IsRevived; // 0x1f2
    char pad_1f3[0x5];
    System::Enum* _MontageID_k__BackingField; // 0x1f8
    int32_t _HeadPartsID; // 0x200
    int32_t _VoiceID; // 0x204
    int32_t _HateTarget; // 0x208
    char pad_20c[0x4];
    System::UInt32__* _ForceTriggerIds; // 0x210
    System::Collections::Generic::HashSet_1_System::UInt32_* _ForceTriggerIdSet; // 0x218
    System::Collections::Generic::HashSet_1_System::UInt32_* _EmoteVoiceTriggerIdSet; // 0x220
    chainsaw::SoundCh1c0CommonContainer::TriggerPair__* _TriggerPairs; // 0x228
    System::Collections::Generic::Dictionary_2_System::UInt32_System::UInt32_* _TriggerPairDict; // 0x230
    bool _Initialized; // 0x238
    char pad_239[0x7];
}; // Size: 0x240
#pragma pack(pop)
