#pragma once
#include "..\..\Behavior.hpp"
#include "..\..\..\System\MulticastDelegate.hpp"
#include "..\..\clr\ManagedObject.hpp"
class via::GameObject;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_via::effect::s1398428968899302921;
class System::Collections::Generic::List_1_via::effect::script::CreatedEffectContainer_;
class via::effect::script::CreatedEffectContainer;
class via::effect::ProviderData;
class via::GameObject__;
class via::motion::Motion;
class System::Collections::Generic::List_1_System::Single_;
class via::effect::script::EffectID;
class System::Collections::Generic::Dictionary_2_via::effect::script::EffectID_System::Collections::Generic::List_114920557535265540102;
class via::effect::script::EPVExpertBase;
class via::effect::script::EPVDataBase;
class System::UInt32__;
class System::Collections::Generic::List_1_via::effect::script::RangeEffectInfo_;
class System::Collections::Generic::List_1_via::effect::script::ObjectEffectManagerBase::EPVExpertProviderInfo_;
class via::motion::MotionJackFsm2;
class System::Collections::Generic::List_1_via::effect::script::ObjectEffectManagerBase::CreatedEffectData_;
class via::effect::script::EPVStandard;
class via::effect::script::VFXTriggerTrack;
class System::Object;
class System::Collections::Generic::Dictionary_2_System::UInt32_via::effect::script::EPVStandardData_;
class System::Collections::Generic::List_1_via::GameObject_;
class System::Collections::Generic::List_1_System::Collections::Generic::List_1_via::effect::script::ObjectEffectMa6635239353997934036;
class via::threading::SimpleReaderWriterLock;
class System::Collections::Generic::List_1_System::UInt32_;
class System::Collections::Generic::Dictionary_2_System::UInt32_via::effect::script::VFXRangeTrack_;
#pragma pack(push, 1)
class via::effect::script::ObjectEffectManagerBase : public via::Behavior {
public:
    class CreateEffectEventInfo : public via::clr::ManagedObject {
    public:
        via::GameObject* Creator; // 0x10
        via::GameObject__* EffectPlayerObjects; // 0x18
        via::GameObject* HitObject; // 0x20
        via::effect::ProviderData* EffectData; // 0x28
    }; // Size: 0x30

    class Handle_CreateEffect : public System::MulticastDelegate {
    }; // Size: 0x10

    class Handle_WwiseTrigger : public System::MulticastDelegate {
    }; // Size: 0x10

    class CreateMotionSequenceEffectEventInfo : public via::clr::ManagedObject {
    public:
        via::GameObject* Creator; // 0x10
        via::effect::script::CreatedEffectContainer* Container; // 0x18
        via::effect::script::EffectID* Id; // 0x20
    }; // Size: 0x28

    class Handle_MotionSequenceCreateEffect : public System::MulticastDelegate {
    }; // Size: 0x10

    class CreatedEffectData : public via::clr::ManagedObject {
    public:
        via::effect::script::EffectID* id; // 0x10
        System::Collections::Generic::List_1_via::effect::script::CreatedEffectContainer_* list; // 0x18
    }; // Size: 0x20

    class CreatedEffectData__ {
    }; // Size: 0x0

    class EPVExpertProviderInfo : public via::clr::ManagedObject {
    public:
        via::effect::script::EPVExpertBase* _Provider; // 0x10
        via::effect::script::EPVDataBase* _Data; // 0x18
    }; // Size: 0x20

    class EPVExpertProviderInfo__ {
    }; // Size: 0x0

    class TriggerdTrack : public via::clr::ManagedObject {
    public:
        uint32_t MotionBankID; // 0x10
        uint32_t MotionID; // 0x14
        uint32_t TrackNo; // 0x18
    }; // Size: 0x1c

    class TriggerdTrack__ {
    }; // Size: 0x0

    class Handle_VanishRangeTrackEffect : public System::MulticastDelegate {
    }; // Size: 0x10

    class FilterParameter : public via::clr::ManagedObject {
    public:
        System::UInt32__* FilterValue; // 0x10
    }; // Size: 0x18

    class FilterParameter__ {
    }; // Size: 0x0

    char pad_48[0x8];
    bool IsFinalized; // 0x50
    char pad_51[0x7];
    via::motion::MotionJackFsm2* MotionJack2; // 0x58
    via::effect::script::ObjectEffectManagerBase::Handle_CreateEffect* _EventCreateEffect_k__BackingField; // 0x60
    via::effect::script::ObjectEffectManagerBase::Handle_WwiseTrigger* _EventWwiseTrigger_k__BackingField; // 0x68
    via::effect::script::ObjectEffectManagerBase::Handle_MotionSequenceCreateEffect* _EventMotionSequenceCreateEffect_k__BackingField; // 0x70
    System::Collections::Generic::List_1_via::effect::script::ObjectEffectManagerBase::CreatedEffectData_* CreatedEffectDataList; // 0x78
    System::Collections::Generic::List_1_via::effect::script::ObjectEffectManagerBase::EPVExpertProviderInfo_* ExpertProviderInfoList; // 0x80
    via::effect::script::EPVStandard* StandardProvider; // 0x88
    System::Object* LockForCreateStandardProvider; // 0x90
    bool IsJack; // 0x98
    char pad_99[0x7];
    System::Collections::Generic::Dictionary_2_System::UInt32_via::effect::script::EPVStandardData_* StandardDataMap; // 0xa0
    System::Collections::Generic::List_1_via::GameObject_* PrefabInstances; // 0xa8
    System::Collections::Generic::Dictionary_2_via::effect::script::EffectID_System::Collections::Generic::List_114920557535265540102* CreatedEffectFromFSM; // 0xb0
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_via::effect::s1398428968899302921* TmpClearEffect; // 0xb8
    System::Collections::Generic::List_1_via::effect::script::CreatedEffectContainer_* ClearEffect; // 0xc0
    bool _DisableRequestEffect; // 0xc8
    bool IsCreatedFromExternal; // 0xc9
    char pad_ca[0x6];
    System::Collections::Generic::List_1_System::Collections::Generic::List_1_via::effect::script::ObjectEffectMa6635239353997934036* TriggerdTrackList; // 0xd0
    System::Collections::Generic::List_1_via::effect::script::RangeEffectInfo_* CreatedEffectFromRangeTrack; // 0xd8
    System::Collections::Generic::List_1_System::UInt32_* IgnoreSequenceMotions; // 0xe0
    System::Collections::Generic::List_1_System::Single_* OldMotionEndFrames; // 0xe8
    via::effect::script::ObjectEffectManagerBase::Handle_VanishRangeTrackEffect* _EventVanishRangeTrackEffect_k__BackingField; // 0xf0
    via::effect::script::VFXTriggerTrack* TriggerTrackObj; // 0xf8
    System::Collections::Generic::Dictionary_2_System::UInt32_via::effect::script::VFXRangeTrack_* RangeTrackObjDic; // 0x100
    via::motion::Motion* Motion; // 0x108
    via::effect::script::ObjectEffectManagerBase::FilterParameter__* FilterParameters; // 0x110
    via::threading::SimpleReaderWriterLock* FilterParameterWLock; // 0x118
}; // Size: 0x120
#pragma pack(pop)
