#pragma once
#include ".\SoundContainerApp.hpp"
#include "..\System\Enum.hpp"
class System::Action_1_System::UInt32_;
class chainsaw::CharacterHeadUpdater;
class chainsaw::CharacterContext;
class chainsaw::CharacterBodyUpdater;
class via::Joint;
class chainsaw::WaterObstacleController;
#pragma pack(push, 1)
class chainsaw::SoundCharacterContainer : public chainsaw::SoundContainerApp {
public:
    class AttackOwnerType__ {
    }; // Size: 0x0

    class AttackOwnerType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _NotUpdate_k__BackingField; // 0x150
    char pad_151[0x7];
    chainsaw::CharacterContext* _CharaContext; // 0x158
    chainsaw::CharacterHeadUpdater* _CharaHead; // 0x160
    chainsaw::CharacterBodyUpdater* _CharaBody; // 0x168
    chainsaw::SoundContainerApp* _WeaponContainer_k__BackingField; // 0x170
    int32_t _Vital; // 0x178
    float _HitPointRatio; // 0x17c
    bool _VoiceVolumeInitialized; // 0x180
    char pad_181[0x3];
    uint32_t _PlayingVoiceMediaId_k__BackingField; // 0x184
    float _WaterDepth; // 0x188
    float _HeadHeight; // 0x18c
    bool _HeadUnderWater; // 0x190
    char pad_191[0x7];
    System::Action_1_System::UInt32_* OnVoiceTrigger; // 0x198
    via::Joint* _HeadJoint; // 0x1a0
    uint32_t _PlayingVoiceRequestId; // 0x1a8
    char pad_1ac[0x4];
    chainsaw::WaterObstacleController* _WaterObstacleController; // 0x1b0
}; // Size: 0x1b8
#pragma pack(pop)
