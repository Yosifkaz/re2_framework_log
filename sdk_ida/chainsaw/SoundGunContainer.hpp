#pragma once
#include ".\SoundWeaponContainer.hpp"
class chainsaw::SoundGunContainer;
class System::Collections::Generic::List_1_System::ValueTuple_3_chainsaw::SoundRoomApp_via::vec3_System::Single__14695981039346656037;
class chainsaw::SoundSpaceManager;
class System::Predicate_1_System::ValueTuple_3_chainsaw::SoundRoomApp_via::vec3_System::Single__;
class chainsaw::SoundSpatialAudioManagerApp;
class System::Object;
class System::String;
#pragma pack(push, 1)
class chainsaw::SoundGunContainer : public chainsaw::SoundWeaponContainer {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass43_0 {
    public:
        char pad_0[0x10];
        uint32_t hitCnt; // 0x10
        char pad_14[0x4];
        chainsaw::SoundGunContainer* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass44_0 {
    public:
        char pad_0[0x10];
        System::Collections::Generic::List_1_System::ValueTuple_3_chainsaw::SoundRoomApp_via::vec3_System::Single__14695981039346656037* sortedNeighborRooms; // 0x10
        int32_t i; // 0x18
        char pad_1c[0x4];
        System::Predicate_1_System::ValueTuple_3_chainsaw::SoundRoomApp_via::vec3_System::Single__* __9__1; // 0x20
    }; // Size: 0x28

    uint32_t _TriggerShot; // 0x150
    uint32_t _TriggerShotRev; // 0x154
    uint32_t _TriggerShellDrop; // 0x158
    uint32_t _TriggerAtkHit; // 0x15c
    uint32_t _TriggerGmkHit; // 0x160
    uint32_t _TriggerGndHit; // 0x164
    uint32_t _SwitchGroupGunRev; // 0x168
    uint32_t _RtpcDistSrcToPortal; // 0x16c
    uint32_t _RtpcReverbAngleFR; // 0x170
    uint32_t _RtpcReverbAngleFL; // 0x174
    uint32_t _RtpcReverbAngleBR; // 0x178
    uint32_t _RtpcReverbAngleBL; // 0x17c
    uint32_t _RtpcReverbAngleF; // 0x180
    char pad_184[0x4];
    System::String* _RtpcDistHitToSrcStr; // 0x188
    uint32_t _HitCnt; // 0x190
    char pad_194[0x4];
    System::Object* _LockHitCnt; // 0x198
    uint32_t _DamageHitCnt; // 0x1a0
    char pad_1a4[0x4];
    System::Object* _LockDamageHitCnt; // 0x1a8
    float _ShotReverbDistance; // 0x1b0
    float _HitDelayTimeSec; // 0x1b4
    float _HitDelayRandomTimeSec; // 0x1b8
    uint32_t _MaxHitCnt; // 0x1bc
    chainsaw::SoundSpatialAudioManagerApp* _SpAudioMgr; // 0x1c0
    chainsaw::SoundSpaceManager* _SpMgr; // 0x1c8
    uint32_t _RtpcDistHitToSrc; // 0x1d0
    uint32_t _EventReverb; // 0x1d4
}; // Size: 0x1d8
#pragma pack(pop)
