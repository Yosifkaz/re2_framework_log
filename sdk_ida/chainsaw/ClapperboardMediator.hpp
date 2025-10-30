#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_via\Int2_.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\Int2.hpp"
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\share\SaveDataBase.hpp"
class chainsaw::GimmickCameraSettingUserData;
class System::String;
class chainsaw::AutoWalkCharacter;
class System::Action_1_chainsaw::ClapperboardMediator::PlayWork::EndParam_;
class chainsaw::MainCameraController;
class LoadInfo;
class System::Action;
class FlagInfo__;
class chainsaw::PlayerCoordSetting__;
class FlowItem;
class chainsaw::TimelineEventMotionUserData;
class via::GameObject;
class UnlockParam;
class chainsaw::ContextID;
class chainsaw::TimelineEventWork;
class chainsaw::CampaignInitialSetting;
class via::motion::Chain__;
class System::Predicate_1_chainsaw::TimelineEventDynamicResourceData::CharaInfo_;
class Pack__;
class chainsaw::CharacterContext;
class chainsaw::TimelineEventPosteffectMediator;
class chainsaw::ClapperboardEventLoadAndNetworkBase;
class chainsaw::TimelineEventActorPlayer;
class chainsaw::TimelineEventSkyMediator;
class System::Collections::Generic::List_1_via::Int2_;
class Item;
class chainsaw::Timer;
class System::Collections::Generic::List_1__chainsaw::ClapperboardMediator::ReserveWork__mscorlib__Version=1::_0::_13221205634688419718;
class via::OBB__;
class System::Func_1_via::vec3_;
class chainsaw::GimmickCameraSwitchParamBase;
class System::Collections::Generic::HashSet_1_via::Int2_;
class System::Predicate_1_chainsaw::MovieLoadTable::CharaInfo_;
class chainsaw::TimelineVibSequencialCaller;
class System::Action_1_chainsaw::CameraDefine::Role_;
class System::Func_1_System::Boolean_;
class share::MutexObject;
class System::Collections::Generic::List_1_chainsaw::ClapperboardMediator::PlayWorkTimeline_;
#pragma pack(push, 1)
class chainsaw::ClapperboardMediator : public AppSingletonBase {
public:
    class PlayWork : public chainsaw::AppObjectBase {
    public:
        class EndParam : public chainsaw::AppObjectBase {
        public:
            int32_t Cause; // 0x10
            char pad_14[0x4];
            chainsaw::ClapperboardMediator::PlayWork* Reject; // 0x18
            uint32_t TargetPlayID; // 0x20
            char pad_24[0x4];
        }; // Size: 0x28

        int32_t Screen; // 0x10
        int32_t CamType; // 0x14
        chainsaw::ClapperboardMediator::Option* Option; // 0x18
        bool AppendedOnHit; // 0x20
        char pad_21[0x7];
        chainsaw::MainCameraController* CamCtrl; // 0x28
        int32_t _CntUpdate_k__BackingField; // 0x30
        bool DoneSkip; // 0x34
        bool InputSkip; // 0x35
        bool DispUI; // 0x36
        char pad_37[0x1];
        System::Nullable_1_via::Int2_ Key; // 0x38
    }; // Size: 0x64

    class PlayWork__ {
    }; // Size: 0x0

    class Option : public chainsaw::AppObjectBase {
    public:
        bool EndThenDamage; // 0x10
        bool EndThenCameraEnd; // 0x11
        char pad_12[0x6];
        System::Action* OnPlay; // 0x18
        System::Action_1_chainsaw::ClapperboardMediator::PlayWork::EndParam_* OnEnd; // 0x20
        System::Action* OnFailed; // 0x28
        System::Action* OnPauseStart; // 0x30
        System::Action* OnPauseEnd; // 0x38
        via::GameObject* _DataOwner; // 0x40
        bool _HasSetDataOwner; // 0x48
        char pad_49[0x7];
        via::GameObject* CustomConstTarget; // 0x50
        int32_t Post; // 0x58
        char pad_5c[0x4];
        chainsaw::ScenarioFlagManager::FlagInfo__* StartFlag; // 0x60
        chainsaw::ScenarioFlagManager::FlagInfo__* EndFlag; // 0x68
        uint32_t EndPortrayal; // 0x70
        bool GimmickPause; // 0x74
        char pad_75[0x3];
        int32_t GimmickPauseType; // 0x78
        bool AspectLimmitCancel; // 0x7c
        char pad_7d[0x3];
    }; // Size: 0x80

    class CameraBase : public chainsaw::AppObjectBase {
    public:
        bool RejectTimeline; // 0x10
    }; // Size: 0x11

    class ReserveWork : public chainsaw::AppObjectBase {
    public:
        int32_t Screen; // 0x10
        char pad_14[0x4];
        chainsaw::ClapperboardMediator::Option* Option; // 0x18
        chainsaw::MainCameraController* CamCtrl; // 0x20
        chainsaw::ClapperboardMediator::CameraBase* Data; // 0x28
        uint32_t _PlayID_k__BackingField; // 0x30
        char pad_34[0x4];
    }; // Size: 0x38

    class ReserveWork__ {
    }; // Size: 0x0

    class LockData : public via::clr::ManagedObject {
    public:
        uint32_t PlayID; // 0x10
    }; // Size: 0x14

    class CameraTimeline : public chainsaw::ClapperboardMediator::CameraBase {
    public:
        char pad_11[0x3];
        int32_t ID; // 0x14
    }; // Size: 0x18

    class CameraDataContainer : public chainsaw::AppObjectBase {
    public:
        chainsaw::ClapperboardMediator::CameraBase* _Data; // 0x10
    }; // Size: 0x18

    class FadeChainBlendRate : public via::clr::ManagedObject {
    public:
        class State__ {
        }; // Size: 0x0

        class State : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::motion::Chain__* _ChainList; // 0x10
        float _CurrentRate; // 0x18
        int32_t _State; // 0x1c
        int32_t _CurrentCount; // 0x20
        int32_t _TargetCount; // 0x24
    }; // Size: 0x28

    class PlayWorkTimeline : public chainsaw::ClapperboardMediator::PlayWork {
    public:
        class __c__DisplayClass81_0 {
        public:
            char pad_0[0x10];
            chainsaw::CampaignInitialSetting* preset; // 0x10
            int32_t i; // 0x18
            char pad_1c[0x4];
            System::Predicate_1_chainsaw::TimelineEventDynamicResourceData::CharaInfo_* __9__0; // 0x20
        }; // Size: 0x28

        class __c__DisplayClass84_0 {
        public:
            char pad_0[0x10];
            chainsaw::ClapperboardMediator::PlayWorkTimeline* __4__this; // 0x10
            chainsaw::CharacterContext* player; // 0x18
        }; // Size: 0x20

        class AutoWalkPhase__ {
        }; // Size: 0x0

        class AutoWalkPhase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_64[0x4];
        chainsaw::TimelineEventWork* _Work; // 0x68
        chainsaw::ClapperboardEventLoadAndNetworkBase* _LoadAndNetworkWork; // 0x70
        bool _IsRequestLoadingUI; // 0x78
        bool _IsLoadedStage; // 0x79
        bool _IsPlay; // 0x7a
        char pad_7b[0x5];
        chainsaw::AutoWalkCharacter* _AutoWalkCharacterRef; // 0x80
        chainsaw::TimelineEventMotionUserData* _MotionData; // 0x88
        chainsaw::TimelineEventActorPlayer* _ActorPlayer; // 0x90
        int32_t _ResetChainCount; // 0x98
        bool _IsOutSildeLimit; // 0x9c
        char pad_9d[0x3];
        chainsaw::TimelineEventPosteffectMediator* _PosteffectMediator; // 0xa0
        chainsaw::TimelineEventSkyMediator* _SkyMediator; // 0xa8
        chainsaw::EventChapterChangeUserData::Item* _ChapterChangeItem; // 0xb0
        bool _IsChapterEnd; // 0xb8
        bool _IsChapterStart; // 0xb9
        bool _IsRejected; // 0xba
        char pad_bb[0x5];
        System::Action* OnReject; // 0xc0
        chainsaw::ContextID* _LockContextID; // 0xc8
        chainsaw::OccupiedMediator::UnlockParam* UnlockParam; // 0xd0
        chainsaw::Timer* _LoadingFadeoutTimer; // 0xd8
        bool _IsClosedLoadingUI; // 0xe0
        bool _IsForceClearLoadingGui; // 0xe1
        char pad_e2[0x2];
        int32_t _BanPauseForForceEndCamera; // 0xe4
        bool _IsPause; // 0xe8
        char pad_e9[0x7];
        chainsaw::ClapperboardMediator::FadeChainBlendRate* _FadeChainBlendRate; // 0xf0
        float _AutoWalkFrameTimer; // 0xf8
        bool _IsCalledEndClapperboard; // 0xfc
        char pad_fd[0x3];
    }; // Size: 0x100

    class PlayWorkTimeline__ {
    }; // Size: 0x0

    class PayloadBase : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class PayloadPlay : public chainsaw::ClapperboardMediator::PayloadBase {
    public:
        int32_t CameraType; // 0x10
        int32_t ID; // 0x14
        int32_t Screen; // 0x18
        char pad_1c[0x4];
        chainsaw::ScenarioFlagManager::FlagInfo__* EndFlag; // 0x20
        chainsaw::ScenarioFlagManager::FlagInfo__* StartFlag; // 0x28
        chainsaw::PlayerCoordSetting::Pack__* CoorsSettings; // 0x30
        uint32_t DataOwnerCode; // 0x38
        uint32_t EndPortrayal; // 0x3c
    }; // Size: 0x40

    class CameraDataContainer__ {
    }; // Size: 0x0

    class CameraGimmick : public chainsaw::ClapperboardMediator::CameraBase {
    public:
        char pad_11[0x3];
        int32_t ConstType; // 0x14
        System::String* ConstJointName; // 0x18
        chainsaw::GimmickCameraSettingUserData* Data; // 0x20
    }; // Size: 0x28

    class SaveData : public share::SaveDataBase {
    public:
        System::Collections::Generic::List_1_via::Int2_* Done; // 0x18
    }; // Size: 0x20

    class CameraNone : public chainsaw::ClapperboardMediator::CameraBase {
    }; // Size: 0x11

    class CameraLookAt : public chainsaw::ClapperboardMediator::CameraBase {
    public:
        class LookAtPosition__ {
        }; // Size: 0x0

        class LookAtPosition : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_11[0x3];
        float TimeCurve; // 0x14
        float TimeKeep; // 0x18
        int32_t Curve; // 0x1c
        bool Interrupt; // 0x20
        bool UseChangeFov; // 0x21
        char pad_22[0x2];
        float Fov; // 0x24
        float ChangeFovTime; // 0x28
        bool UseReturnDampingRate; // 0x2c
        char pad_2d[0x3];
        float ReturnDampingRate; // 0x30
        int32_t PosType; // 0x34
        char pad_38[0x8];
        via::vec3 LookAtPos; // 0x40
        uint32_t SpecifiedJointHash; // 0x5c
        via::OBB__* EffectiveArea; // 0x60
        System::Func_1_via::vec3_* _LookAtCustomPosition; // 0x68
    }; // Size: 0x70

    class CameraExtra : public chainsaw::ClapperboardMediator::CameraBase {
    public:
        class ActionType__ {
        }; // Size: 0x0

        class ActionType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_11[0x3];
        int32_t Action; // 0x14
    }; // Size: 0x18

    class PayloadSkip : public chainsaw::ClapperboardMediator::PayloadBase {
    public:
        via::Int2 Key; // 0x10
    }; // Size: 0x28

    class PayloadLoaded : public chainsaw::ClapperboardMediator::PayloadBase {
    public:
        via::Int2 Key; // 0x10
    }; // Size: 0x28

    class PayloadPermit : public chainsaw::ClapperboardMediator::PayloadBase {
    public:
        via::Int2 Key; // 0x10
    }; // Size: 0x28

    class PlayWorkGimmick : public chainsaw::ClapperboardMediator::PlayWork {
    public:
        class __c__DisplayClass3_0 {
        public:
            char pad_0[0x10];
            chainsaw::ClapperboardMediator::PlayWorkGimmick* __4__this; // 0x10
            chainsaw::GimmickCameraSwitchParamBase* sw_param; // 0x18
            via::GameObject* const_obj; // 0x20
            System::String* joint_name; // 0x28
        }; // Size: 0x30

        class __c__DisplayClass5_0 {
        public:
            char pad_0[0x10];
            chainsaw::ClapperboardMediator::PlayWorkGimmick* __4__this; // 0x10
            chainsaw::GimmickCameraSettingUserData* dat; // 0x18
        }; // Size: 0x20

        class __c__DisplayClass6_0 {
        public:
            char pad_0[0x10];
            chainsaw::ClapperboardMediator::PlayWorkGimmick* __4__this; // 0x10
            chainsaw::GimmickCameraSettingUserData* dat; // 0x18
            bool startplcam; // 0x20
        }; // Size: 0x21

    }; // Size: 0x64

    class PlayWorkLookAt : public chainsaw::ClapperboardMediator::PlayWork {
    public:
        class __c__DisplayClass1_0 {
        public:
            char pad_0[0x10];
            chainsaw::ClapperboardMediator::PlayWorkLookAt* __4__this; // 0x10
            float max_time; // 0x18
        }; // Size: 0x1c

    }; // Size: 0x64

    class PlayWorkExtra : public chainsaw::ClapperboardMediator::PlayWork {
    public:
    }; // Size: 0x64

    class CameraMovie : public chainsaw::ClapperboardMediator::CameraBase {
    public:
        char pad_11[0x3];
        int32_t MovieID; // 0x14
        chainsaw::PlayerCoordSetting__* PlSettings; // 0x18
    }; // Size: 0x20

    class PlayWorkMovie : public chainsaw::ClapperboardMediator::PlayWork {
    public:
        class __c {
        }; // Size: 0x0

        class __c__DisplayClass25_0 {
        public:
            char pad_0[0x10];
            chainsaw::CampaignInitialSetting* preset; // 0x10
            int32_t i; // 0x18
            char pad_1c[0x4];
            System::Predicate_1_chainsaw::MovieLoadTable::CharaInfo_* __9__0; // 0x20
        }; // Size: 0x28

        char pad_64[0x4];
        chainsaw::MovieLoadTable::LoadInfo* _LoadInfo; // 0x68
        chainsaw::EventChapterChangeUserData::Item* _ChapterChangeItem; // 0x70
        bool _IsChapterEnd; // 0x78
        bool _IsChapterStart; // 0x79
        char pad_7a[0x6];
    }; // Size: 0x80

    class __c {
    }; // Size: 0x0

    class ScreenType__ {
    }; // Size: 0x0

    class CameraType__ {
    }; // Size: 0x0

    class CameraConstType__ {
    }; // Size: 0x0

    class PostType__ {
    }; // Size: 0x0

    class CauseType__ {
    }; // Size: 0x0

    class SituationType__ {
    }; // Size: 0x0

    class GimmickPauseType__ {
    }; // Size: 0x0

    class ScreenType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PostType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class GimmickPauseType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CameraType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CauseType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CameraConstType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SituationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _GameSaveDataVersion_k__BackingField; // 0x10
    uint32_t _GameSaveDataHash_k__BackingField; // 0x14
    bool _IsBetweenFade_k__BackingField; // 0x18
    char pad_19[0x7];
    chainsaw::TimelineVibSequencialCaller* _TimelineVib_k__BackingField; // 0x20
    chainsaw::ClapperboardMediator::PlayWork__* _Plays; // 0x28
    System::Collections::Generic::List_1__chainsaw::ClapperboardMediator::ReserveWork__mscorlib__Version=1::_0::_13221205634688419718* _Reserves; // 0x30
    System::Collections::Generic::HashSet_1_via::Int2_* _HasDone; // 0x38
    chainsaw::ClapperboardMediator::LockData* _LockData; // 0x40
    System::Action_1_chainsaw::CameraDefine::Role_* _OnChangeCamera; // 0x48
    System::Func_1_System::Boolean_* _UpdateProcess; // 0x50
    share::MutexObject* _LockUpdateProcess; // 0x58
    System::Collections::Generic::List_1_chainsaw::ClapperboardMediator::PlayWorkTimeline_* TryRequestWorks; // 0x60
}; // Size: 0x68
#pragma pack(pop)
