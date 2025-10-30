#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\SoundCharacterContainer.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::SoundUpdateTimer;
class chainsaw::SoundPlayerContainer;
class chainsaw::GrassZoneDetector;
#pragma pack(push, 1)
class chainsaw::SoundPlayerContainer : public chainsaw::SoundCharacterContainer {
public:
    class SoundBreathInfo : public via::clr::ManagedObject {
    public:
        class __c__DisplayClass26_0 {
        public:
            char pad_0[0x10];
            chainsaw::SoundPlayerContainer::SoundBreathInfo* __4__this; // 0x10
            float elapsedSec; // 0x18
        }; // Size: 0x1c

        float _RunningTime_k__BackingField; // 0x10
        float _BreathLevel_k__BackingField; // 0x14
        bool _StoppingBreathLoop; // 0x18
        bool _PlayingDialogue_k__BackingField; // 0x19
        char pad_1a[0x6];
        chainsaw::SoundPlayerContainer* _OwnerContainer; // 0x20
        bool _Running; // 0x28
        char pad_29[0x3];
        int32_t _SkipCnt; // 0x2c
        float _CoolTime; // 0x30
        float _DialogueCoolTime; // 0x34
        float _DialogueCoolTimeLong; // 0x38
        float _DialogueCoolLeftTime; // 0x3c
    }; // Size: 0x40

    class SoundGrassInfo : public via::clr::ManagedObject {
    public:
        bool _InsideGrass_k__BackingField; // 0x10
        bool _IntersectTree_k__BackingField; // 0x11
        char pad_12[0x6];
        chainsaw::SoundPlayerContainer* _OwnerContainer; // 0x18
        chainsaw::GrassZoneDetector* _GrassZoneDetector; // 0x20
        chainsaw::SoundUpdateTimer* _GrassTimer; // 0x28
        chainsaw::SoundUpdateTimer* _TreeTimer; // 0x30
    }; // Size: 0x38

    class PlayerWalkState__ {
    }; // Size: 0x0

    class MoveDirection__ {
    }; // Size: 0x0

    class PlayerWalkState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MoveDirection : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _RtpcHitPoint; // 0x1b8
    char pad_1bc[0x4];
    System::Enum* _CostumeID_k__BackingField; // 0x1c0
    float _SituationTypeValue_k__BackingField; // 0x1c8
    float _Speed_k__BackingField; // 0x1cc
    chainsaw::SoundPlayerContainer::SoundBreathInfo* _BreathInfo; // 0x1d0
    chainsaw::SoundPlayerContainer::SoundGrassInfo* _GrassInfo; // 0x1d8
    bool _CalcSpeed; // 0x1e0
    char pad_1e1[0xf];
    via::vec3 _LocalPosition; // 0x1f0
    uint32_t _BreathId1; // 0x20c
    uint32_t _BreathId2; // 0x210
    uint32_t _BreathId3; // 0x214
    char pad_218[0x8];
}; // Size: 0x220
#pragma pack(pop)
