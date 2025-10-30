#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::Dictionary_2_chainsaw::TimelineEventDefine::ID_chainsaw::TimelineEventPostef11045949201671313169;
class chainsaw::TimelineEventForceOffset;
class chainsaw::GmViewPoint;
class chainsaw::EventCallback_1_chainsaw::TimelineEventDefine::ID_;
class System::Collections::Generic::List_1_chainsaw::TimelineEventDefine::ID_;
class System::Collections::Generic::List_1_chainsaw::ChapterID_;
class System::Collections::Generic::Dictionary_2_chainsaw::TimelineEventDefine::ID_chainsaw::TimelineEventDynami12612471953799344681;
class System::String;
class System::Collections::Generic::Dictionary_2_chainsaw::TimelineEventDefine::ID_chainsaw::TimelineEventWork_;
class chainsaw::EventChapterChangeUserData;
class System::Collections::Generic::Dictionary_2_System::String_System::Collections::Generic::List_1_chainsaw::App18353144543098894258;
class share::MutexObject;
class chainsaw::TimelineEventMeshChangeMediator;
class chainsaw::TimelineEventSensorManager;
class chainsaw::TimelineEventPuppetManager;
class chainsaw::TimelineEventCharaBodyManager;
class System::Collections::Generic::List_1_chainsaw::TimelineEventMediator::MotionUserDataInChapterWork_;
#pragma pack(push, 1)
class chainsaw::TimelineEventMediator : public AppSingletonBase {
public:
    class MotionUserDataInChapterWork : public via::clr::ManagedObject {
    public:
        class State__ {
        }; // Size: 0x0

        class State : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _State; // 0x10
        int32_t _ID; // 0x14
        System::Collections::Generic::List_1_chainsaw::ChapterID_* _ChapterIDList; // 0x18
    }; // Size: 0x20

    class MotionUserDataInChapterWork__ {
    }; // Size: 0x0

    bool _IsOutGame_k__BackingField; // 0x10
    char pad_11[0x7];
    chainsaw::EventCallback_1_chainsaw::TimelineEventDefine::ID_* _Callback_k__BackingField; // 0x18
    System::Collections::Generic::List_1_chainsaw::TimelineEventDefine::ID_* PlayList; // 0x20
    bool _IsAutoWalk_k__BackingField; // 0x28
    char pad_29[0x7];
    chainsaw::GmViewPoint* _ViewPoint_k__BackingField; // 0x30
    chainsaw::TimelineEventForceOffset* _ForceOffset_k__BackingField; // 0x38
    System::String* _PauseOwnerName_k__BackingField; // 0x40
    int32_t _ForceEndCameraRno_k__BackingField; // 0x48
    bool _IsEventGameOverRequest_k__BackingField; // 0x4c
    bool _IsChangeCharacterFade_k__BackingField; // 0x4d
    char pad_4e[0x2];
    System::Collections::Generic::Dictionary_2_chainsaw::TimelineEventDefine::ID_chainsaw::TimelineEventWork_* _WorkDict; // 0x50
    System::Collections::Generic::Dictionary_2_chainsaw::TimelineEventDefine::ID_chainsaw::TimelineEventDynami12612471953799344681* _TimelineEventLoadInfoDict; // 0x58
    System::Collections::Generic::Dictionary_2_chainsaw::TimelineEventDefine::ID_chainsaw::TimelineEventPostef11045949201671313169* _PostEffectSettingDict; // 0x60
    chainsaw::EventChapterChangeUserData* _ChapterChangeUserData; // 0x68
    bool _IsPauseEventStopTag; // 0x70
    char pad_71[0x7];
    System::Collections::Generic::Dictionary_2_System::String_System::Collections::Generic::List_1_chainsaw::App18353144543098894258* AppEventConstraintParentForLight; // 0x78
    share::MutexObject* LockObjectAppEventConstraintParentForLight; // 0x80
    bool _IsClapperboardEventOnFrameHead; // 0x88
    bool _IsAllUnloadedOnFrameHead; // 0x89
    bool _IsPlayingOnFrameHead; // 0x8a
    bool _IsPlayingIgnoreRealTimeTimelineOnFrameHead; // 0x8b
    bool _IsBusyClapperboardTimelineOnFrameHead; // 0x8c
    char pad_8d[0x3];
    chainsaw::TimelineEventMeshChangeMediator* _MeshChangeMediator; // 0x90
    chainsaw::TimelineEventSensorManager* _SensorManager; // 0x98
    chainsaw::TimelineEventPuppetManager* _PuppetManager; // 0xa0
    chainsaw::TimelineEventCharaBodyManager* _CharaManager; // 0xa8
    System::Collections::Generic::List_1_chainsaw::TimelineEventMediator::MotionUserDataInChapterWork_* _WorkList; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)
