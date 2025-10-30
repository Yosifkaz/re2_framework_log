#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::EnemyVoiceControlUserData;
class System::String;
class chainsaw::EnemyHeadUpdater;
class System::Collections::Generic::List_1_System::Guid_;
class System::Collections::Generic::List_1_chainsaw::EnemyVoiceController::VoiceWork_;
class chainsaw::EnemyVoiceController;
class chainsaw::EnemyHeadActionDriver;
class System::Collections::Generic::List_1_chainsaw::EnemyVoiceControlUserData_;
class System::Collections::Generic::HashSet_1_System::String_;
#pragma pack(push, 1)
class chainsaw::EnemyVoiceController : public chainsaw::AppBehaviorBase {
public:
    class VoiceWork : public chainsaw::AppObjectBase {
    public:
        System::String* _Keyword_k__BackingField; // 0x10
        System::Collections::Generic::List_1_System::Guid_* _MessageIDList_k__BackingField; // 0x18
        System::String* _NextDataKeyword_k__BackingField; // 0x20
        bool _IsDamageActionCancel_k__BackingField; // 0x28
        bool _IsCutScenePlayCancel_k__BackingField; // 0x29
        bool _IsEnablePlayGameOver_k__BackingField; // 0x2a
        char pad_2b[0x1];
        float _StartTimer_k__BackingField; // 0x2c
        bool _IsPlayManyTimes_k__BackingField; // 0x30
        char pad_31[0x3];
        float _IntervalTimeSec_k__BackingField; // 0x34
        bool _IsOtherPlayIntervalReset_k__BackingField; // 0x38
        char pad_39[0x3];
        float _IntervalTimer_k__BackingField; // 0x3c
        System::String* _OriginalKeyword_k__BackingField; // 0x40
    }; // Size: 0x48

    class VoiceWork__ {
    }; // Size: 0x0

    class __c__DisplayClass63_0 {
    public:
        char pad_0[0x10];
        System::String* requestedKeyword; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass74_0 {
    public:
        char pad_0[0x10];
        System::String* requestedKeyword; // 0x10
        chainsaw::EnemyVoiceController::VoiceWork* work; // 0x18
        chainsaw::EnemyVoiceController* __4__this; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass80_0 {
    public:
        char pad_0[0x10];
        System::String* checkKeyword; // 0x10
    }; // Size: 0x18

    chainsaw::EnemyVoiceControlUserData* _UserData_k__BackingField; // 0x50
    System::Collections::Generic::List_1_chainsaw::EnemyVoiceController::VoiceWork_* _VoiceWorkList_k__BackingField; // 0x58
    bool _IsEnableDamageCancelPlaying_k__BackingField; // 0x60
    char pad_61[0x7];
    System::Guid _CancelRequestedMessageID_k__BackingField; // 0x68
    chainsaw::EnemyVoiceController::VoiceWork* _RequestedVoiceWork_k__BackingField; // 0x88
    chainsaw::EnemyHeadUpdater* _HeadUpdater_k__BackingField; // 0x90
    chainsaw::EnemyHeadActionDriver* _HeadActionDriver_k__BackingField; // 0x98
    chainsaw::EnemyVoiceControlUserData* __DefUserData_k__BackingField; // 0xa0
    System::Collections::Generic::List_1_chainsaw::EnemyVoiceControlUserData_* __UserDataList_k__BackingField; // 0xa8
    System::Guid _TriggeredMessageID_k__BackingField; // 0xb0
}; // Size: 0xd0
#pragma pack(pop)
