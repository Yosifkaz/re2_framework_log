#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::Dictionary_2_System::UInt32_via::effect::script::VFXRangeTrack_;
class via::threading::SimpleReaderWriterLock;
class System::Collections::Generic::List_1_System::UInt32_;
class via::GameObject;
class via::motion::Motion;
class System::Collections::Generic::Dictionary_2_via::effect::script::EffectID_System::Collections::Generic::List_114920557535265540102;
class chainsaw::MotionEventMediator;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_via::effect::s1398428968899302921;
class System::Collections::Generic::List_1_via::effect::script::CreatedEffectContainer_;
class System::Collections::Generic::List_1_via::effect::script::RangeEffectInfo_;
class via::effect::script::VFXTriggerTrack;
class via::effect::script::ObjectEffectManager;
class System::Collections::Generic::List_1_chainsaw::JackSupplierVFXTrackSupporter::JackTargetInfo_;
#pragma pack(push, 1)
class chainsaw::JackSupplierVFXTrackSupporter : public chainsaw::AppBehaviorBase {
public:
    class ObservationOption : public chainsaw::AppObjectBase {
    public:
        via::GameObject* _VFXParent_k__BackingField; // 0x10
        bool _EnableVFXRangeTrack; // 0x18
        bool _EnableVFXTriggerTrack; // 0x19
        char pad_1a[0x6];
    }; // Size: 0x20

    class JackTargetInfo : public chainsaw::AppObjectBase {
    public:
        class __c {
        }; // Size: 0x0

        via::GameObject* _TargetObject; // 0x10
        via::motion::Motion* _TargetMotion; // 0x18
        chainsaw::MotionEventMediator* _MotionEventMediator; // 0x20
        System::Guid _RegisterTransitionEventGuid; // 0x28
        System::Collections::Generic::Dictionary_2_via::effect::script::EffectID_System::Collections::Generic::List_114920557535265540102* _CreatedEffectFromFSM; // 0x48
        System::Collections::Generic::List_1_via::effect::script::CreatedEffectContainer_* _ClearEffect; // 0x50
        System::Collections::Generic::Dictionary_2_System::UInt32_via::effect::script::VFXRangeTrack_* _RangeTrackObjDic; // 0x58
        System::Collections::Generic::List_1_via::effect::script::RangeEffectInfo_* _CreatedEffectFromRangeTrack; // 0x60
        via::effect::script::VFXTriggerTrack* _TriggerTrackObj; // 0x68
        System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_via::effect::s1398428968899302921* _TmpClearEffect; // 0x70
        chainsaw::JackSupplierVFXTrackSupporter::ObservationOption* _Option; // 0x78
    }; // Size: 0x80

    class JackTargetInfo__ {
    }; // Size: 0x0

    class __c__DisplayClass12_0 {
    public:
        char pad_0[0x10];
        via::GameObject* target; // 0x10
    }; // Size: 0x18

    via::effect::script::ObjectEffectManager* _ObjectEffectManager; // 0x50
    System::Collections::Generic::List_1_chainsaw::JackSupplierVFXTrackSupporter::JackTargetInfo_* _JackTargetList; // 0x58
    via::threading::SimpleReaderWriterLock* _JackTargetLock; // 0x60
    via::GameObjectRef _ObjectEffectManagerObjRef; // 0x68
}; // Size: 0x98
#pragma pack(pop)
