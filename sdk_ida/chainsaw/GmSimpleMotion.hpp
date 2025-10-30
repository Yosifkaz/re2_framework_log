#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::String__;
class Coord;
class chainsaw::InterpolationData;
class System::String;
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::GmSimpleMotion;
class System::Collections::Generic::List_1_chainsaw::DropItem_;
class chainsaw::ContextID;
class chainsaw::CharacterContext;
class Rule__;
class System::Collections::Generic::List_1_chainsaw::GmSimpleMotion::TargetOccupyRequest_;
class CameraDataContainer;
class Option;
class chainsaw::OccupiedAffixInt;
class via::GameObject;
class chainsaw::InteractTrigger;
class chainsaw::PortrayalSettings;
class chainsaw::MotionJackSupplier;
class via::Joint;
class System::Collections::Generic::Dictionary_2_System::String_System::Action_;
class System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::SequenceTrackUpdater_;
class System::Collections::Generic::Dictionary_2_System::String_System::UInt32_;
class System::Collections::Generic::List_1_System::UInt32_;
class via::GameObjectRef__;
#pragma pack(push, 1)
class chainsaw::GmSimpleMotion : public chainsaw::GmOMUnitBase {
public:
    class InterpolationParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::GimmickUtillity::Coord* _Offset; // 0x10
        chainsaw::InterpolationData* _Interpolation; // 0x18
        via::GameObjectRef _BaseObjectRef; // 0x20
    }; // Size: 0x50

    class TargetBase : public chainsaw::AppObjectBase {
    public:
        System::String* _MotionJackKey; // 0x10
        chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0x18
        bool _IsUseAutoWalk; // 0x20
        char pad_21[0x7];
        chainsaw::GmSimpleMotion::InterpolationParam* _InterpolationParam; // 0x28
        int32_t _OccupiedSeatIdx; // 0x30
        uint8_t _OccupiedPriority; // 0x34
        char pad_35[0x3];
        System::String* _EndJackPortrayalKey; // 0x38
        bool _IsWaitOccupy; // 0x40
        bool _IsPlayStartTarget; // 0x41
        bool _IsInvinsible; // 0x42
        char pad_43[0x5];
    }; // Size: 0x48

    class TargetOccupyRequest : public chainsaw::AppObjectBase {
    public:
        chainsaw::GmSimpleMotion::TargetBase* _Target; // 0x10
        chainsaw::CharacterContext* _Context; // 0x18
        bool _IsRequest; // 0x20
        bool _IsAccept; // 0x21
        char pad_22[0x6];
    }; // Size: 0x28

    class TargetOccupyRequest__ {
    }; // Size: 0x0

    class PortrayalTriggerRules : public chainsaw::AppObjectBase {
    public:
        bool _IsTriggered_k__BackingField; // 0x10
        char pad_11[0x7];
        chainsaw::GeneralConditions::Rule__* _Rules; // 0x18
        int32_t _Logic; // 0x20
        char pad_24[0x4];
        System::String__* _Keys; // 0x28
    }; // Size: 0x30

    class PortrayalTriggerRules__ {
    }; // Size: 0x0

    class FsmActionArgParam : public chainsaw::AppObjectBase {
    public:
        int32_t _FsmActionArg; // 0x10
        char pad_14[0x4];
        System::String* _PortrayalKey; // 0x18
    }; // Size: 0x20

    class FsmActionArgParam__ {
    }; // Size: 0x0

    class TargetContainer : public chainsaw::AppObjectBase {
    public:
        chainsaw::GmSimpleMotion::TargetBase* _Data; // 0x10
    }; // Size: 0x18

    class TargetContainer__ {
    }; // Size: 0x0

    class CameraParam : public chainsaw::AppObjectBase {
    public:
        class CameraConstType__ {
        }; // Size: 0x0

        class CameraConstType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        System::String* _PortrayalKey; // 0x10
        int32_t _ConstType; // 0x18
        char pad_1c[0x4];
        via::GameObjectRef _ConstObjectRef; // 0x20
    }; // Size: 0x50

    class CameraParam__ {
    }; // Size: 0x0

    class InteractTriggerParam : public chainsaw::AppObjectBase {
    public:
        System::String* _Key; // 0x10
        bool _IsDisableRadio; // 0x18
        char pad_19[0x7];
    }; // Size: 0x20

    class InteractTriggerParam__ {
    }; // Size: 0x0

    class AttrSetting : public chainsaw::AppObjectBase {
    public:
        class AttrCallParam : public chainsaw::AppObjectBase {
        public:
            class PortrayalCallType__ {
            }; // Size: 0x0

            class PortrayalCallType : public System::Enum {
            public:
                int32_t value__; // 0x10
            }; // Size: 0x14

            int32_t _CompareType; // 0x10
            uint8_t _CompareValue; // 0x14
            char pad_15[0x3];
            System::String* _PortrayalKey; // 0x18
            int32_t _CallType; // 0x20
            char pad_24[0x4];
        }; // Size: 0x28

        class AttrCallParam__ {
        }; // Size: 0x0

        class AttrPushParam : public chainsaw::AppObjectBase {
        public:
            System::String* _PortrayalKey; // 0x10
            uint8_t _AttrValue; // 0x18
            char pad_19[0x7];
        }; // Size: 0x20

        class AttrPushParam__ {
        }; // Size: 0x0

        int32_t _AttrIdx; // 0x10
        char pad_14[0x4];
        chainsaw::GmSimpleMotion::AttrSetting::AttrCallParam__* _CallParamList; // 0x18
        chainsaw::GmSimpleMotion::AttrSetting::AttrPushParam__* _PushParamList; // 0x20
    }; // Size: 0x28

    class TargetPlayer : public chainsaw::GmSimpleMotion::TargetBase {
    public:
        bool _IsCrouchEnd; // 0x48
        bool _IsWaitAttacheCaseEnd; // 0x49
        bool _IsOccupyWithCamera; // 0x4a
        bool _IsOccupyWithSystem; // 0x4b
        bool _IsOccupyWithSystemB; // 0x4c
    }; // Size: 0x4d

    class TargetPartner : public chainsaw::GmSimpleMotion::TargetPlayer {
    }; // Size: 0x4d

    class TargetContextID : public chainsaw::GmSimpleMotion::TargetBase {
    public:
        chainsaw::ContextID* _ContextID; // 0x48
    }; // Size: 0x50

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass114_0 {
    public:
        char pad_0[0x10];
        int32_t seatIdx; // 0x10
        char pad_14[0x4];
        chainsaw::GmSimpleMotion* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass114_1 {
    public:
        char pad_0[0x10];
        System::String* startKey; // 0x10
        System::String* endKey; // 0x18
        chainsaw::GmSimpleMotion* __4__this; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass114_2 {
    public:
        char pad_0[0x10];
        System::String* key; // 0x10
        chainsaw::GmSimpleMotion* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass114_3 {
    public:
        char pad_0[0x10];
        System::String* key; // 0x10
        chainsaw::GmSimpleMotion* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass114_4 {
    public:
        char pad_0[0x10];
        System::String* key; // 0x10
        chainsaw::GmSimpleMotion* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass114_5 {
    public:
        char pad_0[0x10];
        System::String* key; // 0x10
        chainsaw::GmSimpleMotion* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass119_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmSimpleMotion* __4__this; // 0x10
        chainsaw::CharacterContext* cc; // 0x18
        chainsaw::GmSimpleMotion::TargetBase* target; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass120_0 {
    public:
        char pad_0[0x10];
        int32_t idx; // 0x10
        char pad_14[0x4];
        chainsaw::GmSimpleMotion* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass134_0 {
    public:
        char pad_0[0x10];
        chainsaw::OccupiedAffixInt* afxInt; // 0x10
        chainsaw::MotionJackSupplier::Option* option; // 0x18
        chainsaw::GmSimpleMotion* __4__this; // 0x20
        via::GameObject* body; // 0x28
        chainsaw::ContextID* user; // 0x30
        chainsaw::GmSimpleMotion::TargetContainer* target; // 0x38
        chainsaw::CharacterContext* cc; // 0x40
        int32_t sleep; // 0x48
    }; // Size: 0x4c

    class __c__DisplayClass140_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmSimpleMotion::TargetBase* target; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass147_0 {
    public:
        char pad_0[0x10];
        chainsaw::InteractTrigger* trigger; // 0x10
        chainsaw::GmSimpleMotion* __4__this; // 0x18
    }; // Size: 0x20

    class TargetType__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrRoutine_k__BackingField; // 0x90
    char pad_94[0x4];
    chainsaw::PortrayalSettings* _Portrayal; // 0x98
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xa0
    System::Guid _SeqChHandleTiming; // 0xa8
    System::Collections::Generic::Dictionary_2_System::String_System::Action_* _OnStart; // 0xc8
    bool _ManualSetGmFlag; // 0xd0
    char pad_d1[0x7];
    System::Collections::Generic::List_1_chainsaw::GmSimpleMotion::TargetOccupyRequest_* _TargetOccupyRequestList; // 0xd8
    System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::SequenceTrackUpdater_* _GmSeqObserveTargetDict; // 0xe0
    System::Collections::Generic::Dictionary_2_System::String_System::UInt32_* _PlayCameraIDDict; // 0xe8
    System::Collections::Generic::List_1_System::UInt32_* _InvinsibleRequestedCharacterList; // 0xf0
    bool _IsDoOnce; // 0xf8
    char pad_f9[0x7];
    chainsaw::GmSimpleMotion::PortrayalTriggerRules__* _PortTriggerRules; // 0x100
    System::String__* _TimingPortrayalKeys; // 0x108
    chainsaw::GmSimpleMotion::FsmActionArgParam__* _FsmActionArgParams; // 0x110
    chainsaw::GmSimpleMotion::TargetContainer__* _TargetList; // 0x118
    chainsaw::GmSimpleMotion::CameraParam__* _CameraParams; // 0x120
    via::GameObjectRef__* _GmSequenceObserveTargets; // 0x128
    chainsaw::GmSimpleMotion::InteractTriggerParam__* _InteractTriggerParams; // 0x130
    System::String* _MapName; // 0x138
    bool _MapNeedCheckClearing; // 0x140
    bool _IsUseGmPosition; // 0x141
    char pad_142[0xe];
    via::vec3 _MapPosition; // 0x150
    char pad_16c[0xc];
    System::String* _ItemJointName; // 0x178
    chainsaw::GmSimpleMotion::AttrSetting* _AttrGmFlagSetting; // 0x180
    chainsaw::GmSimpleMotion::AttrSetting* _AttrAny1Setting; // 0x188
    chainsaw::GmSimpleMotion::AttrSetting* _AttrAny2Setting; // 0x190
    chainsaw::GmSimpleMotion::AttrSetting* _AttrAny3Setting; // 0x198
}; // Size: 0x1a0
#pragma pack(pop)
