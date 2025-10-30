#pragma once
#include "..\System\Nullable_1_System\Guid_.hpp"
#include "..\share\SaveDataBase.hpp"
#include "..\System\Guid.hpp"
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#include ".\GameOccurrenceObserverSpecifier.hpp"
class chainsaw::DialogSessionUnit;
class chainsaw::OrderTalkGroup;
class System::Func_1_System::Boolean_;
class System::Collections::Generic::List_1_chainsaw::CharacterTalkManager::CharacterTalkContext_;
class System::Collections::Generic::List_1_chainsaw::CharacterTalkManager::MessageIDCountSaveData_;
class System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_chainsaw::CharacterTalkUserdata_;
class System::Collections::Generic::Dictionary_2_System::String_System::Guid_;
class System::String____;
class System::String__;
class System::Collections::Generic::Queue_1_chainsaw::CharacterTalkManager::DelayTalkContext_;
class chainsaw::Timer;
class chainsaw::AnswerTalkGroup;
class chainsaw::ICharacterTalkDiscriminator;
class System::Action;
class chainsaw::CharacterTalkOptionHolder;
class chainsaw::IGameOccurrenceIdentifier;
class chainsaw::TalkData;
class System::Collections::Generic::List_1_chainsaw::GameOccurrenceEventTrigger_;
class chainsaw::GameOccurrenceEventTrigger;
class System::Collections::Generic::Dictionary_2_chainsaw::CharacterTalkDefinition::Type_System::Collections::Gen8001204881068220830;
class System::Collections::Generic::Dictionary_2_System::String_chainsaw::CharacterTalkManager::AnswerTalkWork_;
class System::Object;
class System::Collections::Generic::Dictionary_2_chainsaw::CharacterTalkDefinition::Type_System::Int32_;
class System::String;
class System::Collections::Generic::List_1_System::Guid_;
class System::Collections::Generic::List_1_chainsaw::CharacterTalkManager::SpeechCountSaveData_;
class System::Collections::Generic::Dictionary_2_chainsaw::CharacterTalkDefinition::Type_System::Collections::Gen11051240058571049650;
class System::Collections::Generic::List_1_chainsaw::CharacterTalkManager::TalkGroupMessageIDCountSaveData_;
class via::threading::SimpleReaderWriterLock;
class chainsaw::CharacterTalkCommonUserData;
class System::Collections::Generic::Dictionary_2_chainsaw::CharacterTalkDefinition::Type_chainsaw::CharacterTalk17318548840020729470;
class System::Collections::Generic::Dictionary_2_System::String_System::Collections::Generic::Dictionary_2_System3044661706733558472;
class System::Collections::Generic::List_1_chainsaw::CharacterTalkManager::ExcludeSpeechDelegate_;
#pragma pack(push, 1)
class chainsaw::CharacterTalkManager : public AppSingletonBase {
public:
    class TalkWorkBase : public chainsaw::AppObjectBase {
    public:
        System::Nullable_1_System::Guid_ _PrevData_k__BackingField; // 0x10
        System::Collections::Generic::Dictionary_2_System::String_System::Guid_* _PrevDataByCharacter_k__BackingField; // 0x48
        bool _IsSilentCheck_k__BackingField; // 0x50
        char pad_51[0x7];
        System::String__* _CheckCharacteres_k__BackingField; // 0x58
        chainsaw::OrderTalkGroup* _OrederGroupe_k__BackingField; // 0x60
    }; // Size: 0x68

    class OrderTalkWork : public chainsaw::CharacterTalkManager::TalkWorkBase {
    public:
        chainsaw::OrderTalkGroup* _TalkGroup_k__BackingField; // 0x68
        chainsaw::Timer* _CoolTime_k__BackingField; // 0x70
        chainsaw::Timer* _RejectTimer_k__BackingField; // 0x78
        chainsaw::Timer* _WaitTimer_k__BackingField; // 0x80
    }; // Size: 0x88

    class OrderTalkWork__ {
    }; // Size: 0x0

    class AnswerTalkWork : public chainsaw::CharacterTalkManager::TalkWorkBase {
    public:
        chainsaw::AnswerTalkGroup* _TalkGroup_k__BackingField; // 0x68
    }; // Size: 0x70

    class AnswerTalkWork__ {
    }; // Size: 0x0

    class CharacterTalkContext : public chainsaw::GameOccurrenceObserverSpecifier::UserParamBase {
    public:
        chainsaw::DialogSessionUnit* _Specifier_k__BackingField; // 0x10
        int32_t _Group_k__BackingField; // 0x18
        char pad_1c[0x4];
        chainsaw::ICharacterTalkDiscriminator* _characterTalkDiscriminator_k__BackingField; // 0x20
        chainsaw::CharacterTalkOptionHolder* _characterTalkOptionHolder_k__BackingField; // 0x28
        chainsaw::IGameOccurrenceIdentifier* _Target_k__BackingField; // 0x30
        chainsaw::GameOccurrenceEventTrigger* _Trigger_k__BackingField; // 0x38
        System::Action* _CallbackOnDispEnd_k__BackingField; // 0x40
        System::Action* _CallbackOnRequestRejected_k__BackingField; // 0x48
        System::Guid _Flag_k__BackingField; // 0x50
    }; // Size: 0x70

    class CharacterTalkContext__ {
    }; // Size: 0x0

    class DelayTalkContext : public via::clr::ManagedObject {
    public:
        chainsaw::Timer* _TalkDelayTime_k__BackingField; // 0x10
        chainsaw::TalkData* _DelayTalkData_k__BackingField; // 0x18
        chainsaw::CharacterTalkManager::TalkWorkBase* _DelayTalkWork_k__BackingField; // 0x20
        chainsaw::CharacterTalkManager::CharacterTalkContext* _Context; // 0x28
    }; // Size: 0x30

    class DelayTalkContext__ {
    }; // Size: 0x0

    class ExcludeSpeechDelegate : public chainsaw::AppObjectBase {
    public:
        System::Object* Owner; // 0x10
        System::Func_1_System::Boolean_* CantSpeech; // 0x18
    }; // Size: 0x20

    class ExcludeSpeechDelegate__ {
    }; // Size: 0x0

    class SpeechCountSaveData : public chainsaw::AppObjectBase {
    public:
        int32_t Type; // 0x10
        int32_t Count; // 0x14
    }; // Size: 0x18

    class SpeechCountSaveData__ {
    }; // Size: 0x0

    class MessageIDCountSaveData : public chainsaw::AppObjectBase {
    public:
        System::Guid MessageID; // 0x10
    }; // Size: 0x30

    class MessageIDCountSaveData__ {
    }; // Size: 0x0

    class TalkGroupMessageIDCountSaveData : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_chainsaw::CharacterTalkManager::MessageIDCountSaveData_* MessageIDList; // 0x10
        System::String* GroupName; // 0x18
    }; // Size: 0x20

    class TalkGroupMessageIDCountSaveData__ {
    }; // Size: 0x0

    class GameSaveData : public share::SaveDataBase {
    public:
        System::Collections::Generic::List_1_chainsaw::CharacterTalkManager::SpeechCountSaveData_* SpeechCountList; // 0x18
        System::Collections::Generic::List_1_chainsaw::CharacterTalkManager::TalkGroupMessageIDCountSaveData_* TalkGroupMessageIDCountList; // 0x20
    }; // Size: 0x28

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass129_0 {
    public:
        char pad_0[0x10];
        int32_t type; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass166_0 {
    public:
        char pad_0[0x10];
        System::Object* owner; // 0x10
    }; // Size: 0x18

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsOrderNow; // 0x10
    bool _IsRequestNow; // 0x11
    char pad_12[0x6];
    System::Collections::Generic::List_1_System::Guid_* _PrevMessageIDs_k__BackingField; // 0x18
    int32_t _PrevMessageIndex_k__BackingField; // 0x20
    bool _isGameOver_k__BackingField; // 0x24
    char pad_25[0x3];
    System::String* _PrevMessageTalkGroup_k__BackingField; // 0x28
    bool _isChapterStart_k__BackingField; // 0x30
    char pad_31[0x7];
    System::Collections::Generic::Dictionary_2_chainsaw::CharacterTalkDefinition::Type_System::Int32_* _SpeechCountTable; // 0x38
    via::threading::SimpleReaderWriterLock* _CountTableLock; // 0x40
    bool _isBattle_k__BackingField; // 0x48
    bool _isBattleOld_k__BackingField; // 0x49
    char pad_4a[0x6];
    System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_chainsaw::CharacterTalkUserdata_* _ChapterUserdata; // 0x50
    chainsaw::CharacterTalkCommonUserData* _CommonUserData; // 0x58
    System::Collections::Generic::List_1_chainsaw::GameOccurrenceEventTrigger_* _GlobalGameOccurrenceTrigger; // 0x60
    System::Collections::Generic::List_1_chainsaw::GameOccurrenceEventTrigger_* _ChapterGameOccurrenceTrigger; // 0x68
    System::Collections::Generic::Dictionary_2_chainsaw::CharacterTalkDefinition::Type_chainsaw::CharacterTalk17318548840020729470* _OrderTalkGroups; // 0x70
    System::Collections::Generic::Dictionary_2_System::String_chainsaw::CharacterTalkManager::AnswerTalkWork_* _AnswerTalkGroups; // 0x78
    System::Collections::Generic::Dictionary_2_chainsaw::CharacterTalkDefinition::Type_System::Collections::Gen8001204881068220830* _GlobalTalkFlags; // 0x80
    System::Collections::Generic::Dictionary_2_chainsaw::CharacterTalkDefinition::Type_System::Collections::Gen8001204881068220830* _ChapterTalkFlags; // 0x88
    System::Collections::Generic::Dictionary_2_chainsaw::CharacterTalkDefinition::Type_System::Collections::Gen11051240058571049650* _GlobalAreaSettings; // 0x90
    System::Collections::Generic::Dictionary_2_chainsaw::CharacterTalkDefinition::Type_System::Collections::Gen11051240058571049650* _ChapterAreaSettings; // 0x98
    System::Collections::Generic::List_1_chainsaw::CharacterTalkManager::CharacterTalkContext_* _requestContextList; // 0xa0
    System::Collections::Generic::Queue_1_chainsaw::CharacterTalkManager::DelayTalkContext_* _delayContextQueue; // 0xa8
    chainsaw::CharacterTalkManager::CharacterTalkContext* _CurrentContext; // 0xb0
    chainsaw::CharacterTalkManager::CharacterTalkContext* _LastCurrentContext; // 0xb8
    System::Collections::Generic::Dictionary_2_System::String_System::Collections::Generic::Dictionary_2_System3044661706733558472* _TalkGroupMessageIDCountTable; // 0xc0
    via::threading::SimpleReaderWriterLock* _TalkGroupMessageIDCountTableLock; // 0xc8
    chainsaw::Timer* _BattleTimer; // 0xd0
    via::threading::SimpleReaderWriterLock* _UserDataLock; // 0xd8
    via::threading::SimpleReaderWriterLock* _RequestContexLock; // 0xe0
    via::threading::SimpleReaderWriterLock* _DelayContextLock; // 0xe8
    via::threading::SimpleReaderWriterLock* _FlagsLock; // 0xf0
    int32_t _CurrentPhase; // 0xf8
    char pad_fc[0x4];
    chainsaw::Timer* _PhaseTimer; // 0x100
    System::Collections::Generic::List_1_chainsaw::CharacterTalkManager::ExcludeSpeechDelegate_* _ExcludeSpeechDelegate; // 0x108
    uint32_t _GameSaveDataVersion_k__BackingField; // 0x110
    uint32_t _GameSaveDataHash_k__BackingField; // 0x114
}; // Size: 0x118
#pragma pack(pop)
