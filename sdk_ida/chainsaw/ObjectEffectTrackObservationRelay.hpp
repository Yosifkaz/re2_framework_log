#pragma once
#include "..\System\Guid.hpp"
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::MotionEventMediator;
class System::Collections::Generic::List_1_via::effect::script::RangeEffectInfo_;
class via::motion::Motion;
class System::Collections::Generic::Dictionary_2_System::UInt32_via::effect::script::VFXRangeTrack_;
class System::Collections::Generic::List_1_System::UInt32_;
class via::effect::script::ObjectEffectManager;
class via::effect::script::VFXTriggerTrack;
class System::Collections::Generic::List_1_via::effect::script::CreatedEffectContainer_;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_via::effect::s1398428968899302921;
class System::Collections::Generic::Dictionary_2_via::effect::script::EffectID_System::Collections::Generic::List_114920557535265540102;
#pragma pack(push, 1)
class chainsaw::ObjectEffectTrackObservationRelay : public chainsaw::AppBehaviorBase {
public:
    class __c {
    }; // Size: 0x0

    via::GameObjectRef _RelayTarget; // 0x50
    chainsaw::MotionEventMediator* _MotionEventMediator; // 0x80
    via::effect::script::ObjectEffectManager* _OEM; // 0x88
    System::Collections::Generic::List_1_System::UInt32_* IgnoreSequenceMotions; // 0x90
    via::effect::script::VFXTriggerTrack* TriggerTrackObj; // 0x98
    System::Collections::Generic::Dictionary_2_System::UInt32_via::effect::script::VFXRangeTrack_* RangeTrackObjDic; // 0xa0
    System::Collections::Generic::List_1_via::effect::script::RangeEffectInfo_* CreatedEffectFromRangeTrack; // 0xa8
    System::Collections::Generic::Dictionary_2_via::effect::script::EffectID_System::Collections::Generic::List_114920557535265540102* CreatedEffectFromFSM; // 0xb0
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_via::effect::s1398428968899302921* TmpClearEffect; // 0xb8
    System::Collections::Generic::List_1_via::effect::script::CreatedEffectContainer_* ClearEffect; // 0xc0
    System::Guid _RegisterTransitionEventGuid; // 0xc8
}; // Size: 0xe8
#pragma pack(pop)
