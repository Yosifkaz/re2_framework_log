#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\SoundGlobalContainer.hpp"
class chainsaw::ChapterID__;
class chainsaw::SoundSpatialAudioManagerApp;
class chainsaw::StageID__;
class via::GameObject;
class soundlib::SoundRoom;
class System::Collections::Generic::List_1_via::GameObject_;
class System::Collections::Generic::List_1_System::UInt64_;
class via::vec3__;
class chainsaw::SoundCh1c0CommonContainer;
class System::Collections::Generic::List_1_chainsaw::SoundCh1c0CommonContainer_;
class System::Guid__;
class System::Collections::Generic::List_1_chainsaw::SoundGroupContainer::TriggerPosition_;
#pragma pack(push, 1)
class chainsaw::SoundGroupContainer : public chainsaw::SoundGlobalContainer {
public:
    class Settings : public via::clr::ManagedObject {
    public:
        float _MaxDistanceSq_k__BackingField; // 0x10
        char pad_14[0x4];
        chainsaw::ChapterID__* _ChapterIDs; // 0x18
        chainsaw::StageID__* _StageIDs; // 0x20
        uint32_t _TriggerId; // 0x28
        uint32_t _FadeDuration; // 0x2c
        uint32_t _RtpcMemberCnt; // 0x30
        uint32_t _RtpcMaleRatio; // 0x34
        uint32_t _RtpcRadius; // 0x38
        uint32_t _ThresholdMemberCnt; // 0x3c
        uint32_t _ThresholdNearMemberCnt; // 0x40
        float _MaxDistance; // 0x44
        float _CenterInterpolation; // 0x48
        float _RadiusInterpolation; // 0x4c
        float _MaxRadius; // 0x50
        char pad_54[0x4];
    }; // Size: 0x58

    class Settings__ {
    }; // Size: 0x0

    class SpecialRoomSettings : public via::clr::ManagedObject {
    public:
        class SpecialRoom : public via::clr::ManagedObject {
        public:
            uint32_t _RoomHash; // 0x10
        }; // Size: 0x14

        class SpecialRoom__ {
        }; // Size: 0x0

        class __c__DisplayClass31_0 {
        public:
            char pad_0[0x10];
            chainsaw::SoundGroupContainer::SpecialRoomSettings* __4__this; // 0x10
            chainsaw::SoundSpatialAudioManagerApp* spMgr; // 0x18
        }; // Size: 0x20

        class __c__DisplayClass31_1 {
        public:
            char pad_0[0x10];
            via::GameObject* gameObj; // 0x10
            chainsaw::SoundGroupContainer::SpecialRoomSettings::__c__DisplayClass31_0* CS___8__locals1; // 0x18
        }; // Size: 0x20

        System::Collections::Generic::List_1_via::GameObject_* _TrgObjList_k__BackingField; // 0x10
        System::Collections::Generic::List_1_System::UInt64_* _GameObjIdList_k__BackingField; // 0x18
        uint32_t _TriggerId; // 0x20
        uint32_t _FadeDuration; // 0x24
        uint32_t _RtpcMemberCnt; // 0x28
        uint32_t _RtpcMaleRatio; // 0x2c
        uint32_t _RtpcDistance; // 0x30
        float _ResetDistance; // 0x34
        chainsaw::SoundGroupContainer::SpecialRoomSettings::SpecialRoom__* _SpecialRoomList; // 0x38
        via::vec3__* _TrgPosList; // 0x40
    }; // Size: 0x48

    class SpecialRoomSettings__ {
    }; // Size: 0x0

    class TriggerPosition : public via::clr::ManagedObject {
    public:
        class __c__DisplayClass67_0 {
        public:
            char pad_0[0x10];
            chainsaw::SoundCh1c0CommonContainer* container; // 0x10
        }; // Size: 0x18

        bool _Using_k__BackingField; // 0x10
        char pad_11[0x7];
        uint64_t _RoomId_k__BackingField; // 0x18
        uint32_t _RoomHash_k__BackingField; // 0x20
        char pad_24[0x4];
        via::GameObject* _GameObject_k__BackingField; // 0x28
        via::vec3 _CenterPosition_k__BackingField; // 0x30
        char pad_4c[0x4];
        float _Radius; // 0x50
        char pad_54[0x4];
        uint64_t _GameObjId_k__BackingField; // 0x58
        uint32_t _RequestId_k__BackingField; // 0x60
        bool _MemberCntChanged_k__BackingField; // 0x64
        char pad_65[0x3];
        int32_t _TotalMemberCnt; // 0x68
        int32_t _MaleCnt; // 0x6c
        int32_t _NearMemberCnt_k__BackingField; // 0x70
        int32_t _FarMemberCnt_k__BackingField; // 0x74
        int32_t _CrowdMemberCnt_k__BackingField; // 0x78
        char pad_7c[0x4];
        System::Collections::Generic::List_1_chainsaw::SoundCh1c0CommonContainer_* _MemberContainerList_k__BackingField; // 0x80
        char pad_88[0x8];
    }; // Size: 0x90

    class TriggerPosition__ {
    }; // Size: 0x0

    class __c__DisplayClass29_0 {
    public:
        char pad_0[0x10];
        int32_t currentChapter; // 0x10
        int32_t currentStage; // 0x14
    }; // Size: 0x18

    class __c__DisplayClass29_1 {
    public:
        char pad_0[0x10];
        uint64_t roomId; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass29_2 {
    public:
        char pad_0[0x10];
        uint64_t roomId; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass29_3 {
    public:
        char pad_0[0x10];
        chainsaw::SoundGroupContainer::TriggerPosition* trgPos; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass29_4 {
    public:
        char pad_0[0x10];
        uint32_t rtpcMemberCnt; // 0x10
        uint32_t rtpcMaleRatio; // 0x14
        chainsaw::SoundGroupContainer::__c__DisplayClass29_3* CS___8__locals1; // 0x18
    }; // Size: 0x20

    uint32_t _StateGroupSpecialRoom; // 0x150
    uint32_t _StateInSpecialRoom; // 0x154
    uint32_t _StateOutSpecialRoom; // 0x158
    int32_t _CurrentChapter; // 0x15c
    int32_t _CurrentStage; // 0x160
    char pad_164[0x4];
    chainsaw::SoundGroupContainer::Settings__* _SettingsList; // 0x168
    chainsaw::SoundGroupContainer::SpecialRoomSettings__* _SpecialRoomSettingsList; // 0x170
    System::Guid__* _PauseStartGuv; // 0x178
    System::Guid__* _PauseEndGuv; // 0x180
    bool _Paused; // 0x188
    char pad_189[0x7];
    System::Collections::Generic::List_1_chainsaw::SoundGroupContainer::TriggerPosition_* _TrgPosList; // 0x190
    bool _InSpecialRoom; // 0x198
    char pad_199[0x7];
    chainsaw::SoundGroupContainer::SpecialRoomSettings* _CurrentSpecialRoomSettings; // 0x1a0
    char pad_1a8[0x8];
    via::vec3 _SpecialRoomCenter; // 0x1b0
    char pad_1cc[0x4];
    System::Collections::Generic::List_1_chainsaw::SoundCh1c0CommonContainer_* _TargetList; // 0x1d0
    chainsaw::SoundSpatialAudioManagerApp* _SpMgr; // 0x1d8
    soundlib::SoundRoom* _ListenerRoom; // 0x1e0
    char pad_1e8[0x8];
}; // Size: 0x1f0
#pragma pack(pop)
