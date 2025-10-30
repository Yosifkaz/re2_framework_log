#pragma once
#include ".\SoundGlobalContainer.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Int32__;
class System::Boolean__;
class chainsaw::SoundSyncVoiceContainer;
class System::Action_1_System::Int32_;
#pragma pack(push, 1)
class chainsaw::SoundSyncVoiceContainer : public chainsaw::SoundGlobalContainer {
public:
    class SyncInfo : public via::clr::ManagedObject {
    public:
        uint32_t _RequestId_k__BackingField; // 0x10
        char pad_14[0x4];
        uint64_t _GameObjectId_k__BackingField; // 0x18
        uint32_t _SyncVoiceTriggerId; // 0x20
        uint32_t _SyncGroupVoiceTriggerId; // 0x24
        System::Int32__* _SyncPointList; // 0x28
        System::Boolean__* _OverSyncPointList; // 0x30
        int32_t _PlayingPosition; // 0x38
        int32_t _MemberCnt; // 0x3c
        chainsaw::SoundSyncVoiceContainer* _Container; // 0x40
        System::Action_1_System::Int32_* _OnSync; // 0x48
    }; // Size: 0x50

    class SyncInfo__ {
    }; // Size: 0x0

    class __c__DisplayClass10_0 {
    public:
        char pad_0[0x10];
        uint32_t trgId; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass11_0 {
    public:
        char pad_0[0x10];
        uint32_t trgId; // 0x10
    }; // Size: 0x14

    chainsaw::SoundSyncVoiceContainer::SyncInfo__* _SyncInfoList; // 0x150
    int32_t _UpdateIdx; // 0x158
    int32_t _DummyPrayMemberCnt; // 0x15c
}; // Size: 0x160
#pragma pack(pop)
