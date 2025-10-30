#pragma once
#include ".\SoundTriggerInfo.hpp"
#include "..\via\vec3.hpp"
#include "..\System\ValueTuple_4_via\GameObject_System\UInt32_System\UInt32_soundlib\SoundManager\StoppedEventTyp616475312078269741.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#include ".\SoundObjectBase.hpp"
class System::Collections::Generic::List_1_soundlib::SoundManager::RequestInfo_;
class via::GameObject;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::UInt32_;
class soundlib::SoundContainer;
class System::Action_1_soundlib::SoundManager::RequestInfo_;
class soundlib::SoundGameParameterAppParam;
class soundlib::SoundOverrideState;
class System::Collections::Generic::HashSet_1_System::UInt32_;
class via::simplewwise::MusicSyncCallbackInfo;
#pragma pack(push, 1)
class soundlib::SoundManager : public via::clr::ManagedObject {
public:
    class RequestInfo : public soundlib::SoundTriggerInfo {
    public:
        uint32_t _RequestId_k__BackingField; // 0xa0
        uint32_t _PlayingId_k__BackingField; // 0xa4
        bool _Playing_k__BackingField; // 0xa8
        char pad_a9[0x7];
        via::GameObject* _SrcGameObj_k__BackingField; // 0xb0
        uint64_t _GameObjId_k__BackingField; // 0xb8
        bool _GameObjectRegistered_k__BackingField; // 0xc0
        char pad_c1[0x7];
        via::GameObject* _TargetGameObj_k__BackingField; // 0xc8
        soundlib::SoundContainer* _Container_k__BackingField; // 0xd0
        bool _Symmetry_k__BackingField; // 0xd8
        bool _Positioned_k__BackingField; // 0xd9
        bool _Offset_k__BackingField; // 0xda
        char pad_db[0x1];
        uint32_t _SeekTime_k__BackingField; // 0xdc
        int32_t _Callback_k__BackingField; // 0xe0
        char pad_e4[0xc];
        via::vec3 _Position_k__BackingField; // 0xf0
        char pad_10c[0x4];
        via::vec3 _Top_k__BackingField; // 0x110
        char pad_12c[0x4];
        bool _PlayEnded_k__BackingField; // 0x130
        char pad_131[0x3];
        float _LeftBookingTime_k__BackingField; // 0x134
        float _LeftFlangingTime_k__BackingField; // 0x138
        float _VirtualRangeSq_k__BackingField; // 0x13c
        System::Collections::Generic::Dictionary_2_System::UInt32_System::UInt32_* _SwitchInfoDict_k__BackingField; // 0x140
        bool _IsAudioInputEvent_k__BackingField; // 0x148
        bool _ContainerUnloaded_k__BackingField; // 0x149
        char pad_14a[0x6];
        System::Action_1_soundlib::SoundManager::RequestInfo_* OnPostRequestInfoStart; // 0x150
        System::Action_1_soundlib::SoundManager::RequestInfo_* OnPostRequestInfoEnd; // 0x158
        System::Action_1_soundlib::SoundManager::RequestInfo_* OnPostEventStart; // 0x160
        System::Action_1_soundlib::SoundManager::RequestInfo_* OnEndOfEvent; // 0x168
    }; // Size: 0x170

    class RequestInfo__ {
    }; // Size: 0x0

    class GameObjectInfo : public soundlib::SoundObjectBase {
    public:
        System::Collections::Generic::List_1_soundlib::SoundManager::RequestInfo_* _RequestInfoList_k__BackingField; // 0x10
        via::GameObject* _GameObject_k__BackingField; // 0x18
        uint32_t _JointHash_k__BackingField; // 0x20
        char pad_24[0x4];
        uint64_t _GameObjId_k__BackingField; // 0x28
        via::vec3 _Position_k__BackingField; // 0x30
        char pad_4c[0x4];
        via::vec3 _Top_k__BackingField; // 0x50
        bool _NeedToUpdatePosition_k__BackingField; // 0x6c
        bool _Rotation_k__BackingField; // 0x6d
        bool _SetRoom_k__BackingField; // 0x6e
        char pad_6f[0x1];
        uint32_t _SrcSpace_k__BackingField; // 0x70
        char pad_74[0x4];
        uint64_t _RoomId_k__BackingField; // 0x78
        bool UpdateGameObject; // 0x80
        bool DrawGameObject; // 0x81
        char pad_82[0x2];
        uint32_t _LastRoomChangedFrame_k__BackingField; // 0x84
        char pad_88[0x8];
    }; // Size: 0x90

    class MusicSyncInfo : public soundlib::SoundObjectBase {
    public:
        uint64_t _GameObjectId_k__BackingField; // 0x10
        uint32_t _MusicSyncBeat_k__BackingField; // 0x18
        uint32_t _MusicSyncBar_k__BackingField; // 0x1c
        uint32_t _MusicCustomCueNameHash_k__BackingField; // 0x20
        uint32_t _RequestId_k__BackingField; // 0x24
        uint32_t _TriggerId_k__BackingField; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class MarkerInfo : public via::clr::ManagedObject {
    public:
        uint64_t _GameObjectId_k__BackingField; // 0x10
        uint32_t _RequestId_k__BackingField; // 0x18
        uint32_t _TriggerId_k__BackingField; // 0x1c
        uint32_t _MarkerHash_k__BackingField; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class DurationInfo : public via::clr::ManagedObject {
    public:
        uint64_t _GameObjectId_k__BackingField; // 0x10
        uint32_t _RequestId_k__BackingField; // 0x18
        uint32_t _TriggerId_k__BackingField; // 0x1c
        uint32_t _MediaId_k__BackingField; // 0x20
        float _EstimatedDuration_k__BackingField; // 0x24
    }; // Size: 0x28

    class GameObjectInfo__ {
    }; // Size: 0x0

    class MusicSyncInfo__ {
    }; // Size: 0x0

    class SaveStateInfo : public via::clr::ManagedObject {
    public:
        uint32_t _StateGroupId_k__BackingField; // 0x10
        uint32_t _StateId_k__BackingField; // 0x14
    }; // Size: 0x18

    class SaveStateInfo__ {
    }; // Size: 0x0

    class GameParameterAppInfo : public soundlib::SoundObjectBase {
    public:
        soundlib::SoundGameParameterAppParam* _GameParameterAppParam_k__BackingField; // 0x10
        uint64_t _GameObjId_k__BackingField; // 0x18
        uint32_t _RtpcId_k__BackingField; // 0x20
        bool _Global_k__BackingField; // 0x24
        char pad_25[0x3];
        float _LastValue_k__BackingField; // 0x28
        uint32_t _Frame_k__BackingField; // 0x2c
        uint32_t _Count_k__BackingField; // 0x30
        char pad_34[0x4];
        System::Collections::Generic::HashSet_1_System::UInt32_* _RequestIdSet_k__BackingField; // 0x38
    }; // Size: 0x40

    class GameParameterAppInfo__ {
    }; // Size: 0x0

    class __c__DisplayClass107_0 {
    public:
        char pad_0[0x10];
        soundlib::SoundManager::RequestInfo* reqInfo; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass120_0 {
    public:
        char pad_0[0x10];
        int32_t paramIdx; // 0x10
        int32_t paramCnt; // 0x14
    }; // Size: 0x18

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass104_0 {
    public:
        char pad_0[0x10];
        uint32_t stateGroupId; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass107_1 {
    public:
        char pad_0[0x10];
        soundlib::SoundManager::RequestInfo* cullingInfo; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass110_0 {
    public:
        char pad_0[0x10];
        uint32_t stateGroupId; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass114_0 {
    public:
        char pad_0[0x10];
        via::simplewwise::MusicSyncCallbackInfo* cmsi; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass117_0 {
    public:
        char pad_0[0x10];
        uint32_t playingId; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass120_1 {
    public:
        char pad_0[0x10];
        System::ValueTuple_4_via::GameObject_System::UInt32_System::UInt32_soundlib::SoundManager::StoppedEventTyp616475312078269741 param; // 0x10
    }; // Size: 0x34

    class __c__DisplayClass132_0 {
    public:
        char pad_0[0x10];
        soundlib::SoundManager::RequestInfo* reqInfo; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass133_0 {
    public:
        char pad_0[0x10];
        soundlib::SoundManager::RequestInfo* reqInfo; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass190_0 {
    public:
        char pad_0[0x10];
        soundlib::SoundOverrideState* overrideState; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass192_0 {
    public:
        char pad_0[0x10];
        uint32_t rtpcId; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass194_0 {
    public:
        char pad_0[0x10];
        soundlib::SoundGameParameterAppParam* gameParameterAppParam; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass195_0 {
    public:
        char pad_0[0x10];
        soundlib::SoundGameParameterAppParam* gameParameterAppParam; // 0x10
    }; // Size: 0x18

    class StoppedEventType__ {
    }; // Size: 0x0

    class StoppedEventType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
