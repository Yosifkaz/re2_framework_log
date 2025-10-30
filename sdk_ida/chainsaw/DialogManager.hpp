#pragma once
#include "..\share\SaveDataBase.hpp"
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Int32_;
class chainsaw::gui::MessageParamHandleBase;
class System::Collections::Generic::List_1_chainsaw::DialogManager::ConvCountSaveData_;
class System::Collections::Generic::List_1_chainsaw::gui::MessageParamHandleBase_;
class Action;
class System::Collections::Generic::Dictionary_2_System::String_chainsaw::DialogControllerBase_;
class chainsaw::DialogEmoteSettingListUserData;
class System::Collections::Generic::List_1_chainsaw::SoundSupportUserData_;
class System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_System::Collections::Generic::List_1_chainsa8648210378847555139;
class System::Collections::Generic::Dictionary_2_System::Tuple_2_System::Guid_System::Int32__System::UInt32_;
class share::MutexObject;
class System::Action_1_System::Guid_;
class System::Action_1_chainsaw::CharacterKindID_;
#pragma pack(push, 1)
class chainsaw::DialogManager : public chainsaw::AppObjectBase {
public:
    class ConvCountSaveData : public chainsaw::AppObjectBase {
    public:
        uint32_t Hash; // 0x10
        int32_t Count; // 0x14
    }; // Size: 0x18

    class ConvCountSaveData__ {
    }; // Size: 0x0

    class GameSaveData : public share::SaveDataBase {
    public:
        System::Collections::Generic::List_1_chainsaw::DialogManager::ConvCountSaveData_* ConvCountList; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass45_0 {
    public:
        char pad_0[0x10];
        System::Collections::Generic::List_1_chainsaw::gui::MessageParamHandleBase_* extendList; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass45_1 {
    public:
        char pad_0[0x10];
        chainsaw::gui::MessageParamHandleBase* req; // 0x10
    }; // Size: 0x18

    float _SyncTime_k__BackingField; // 0x10
    bool _IsGameOver_k__BackingField; // 0x14
    char pad_15[0x3];
    System::Collections::Generic::List_1_chainsaw::gui::MessageParamHandleBase_* _ReqHandleList; // 0x18
    System::Collections::Generic::List_1_chainsaw::gui::MessageParamHandleBase_* _CurrHandleList; // 0x20
    chainsaw::gui::MessageParamHandleBase* _PrevHandle; // 0x28
    System::Collections::Generic::List_1_chainsaw::gui::MessageParamHandleBase_* _RemoveHandleList; // 0x30
    System::Collections::Generic::Dictionary_2_System::String_chainsaw::DialogControllerBase_* _ControllerDic; // 0x38
    chainsaw::DialogEmoteSettingListUserData* _EmoteSettingList; // 0x40
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Int32_* _ConvCountTable; // 0x48
    System::Guid _CurrentMessageID; // 0x50
    System::Guid _CurrentDispMessageID; // 0x70
    System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_System::Collections::Generic::List_1_chainsa8648210378847555139* _ChapterSoundSupport; // 0x90
    System::Collections::Generic::Dictionary_2_System::Tuple_2_System::Guid_System::Int32__System::UInt32_* _SoundSupportCounter; // 0x98
    share::MutexObject* _RequestLockObj; // 0xa0
    System::Action_1_System::Guid_* OnStartHandleMessage; // 0xa8
    System::Action_1_System::Guid_* OnEndHandleMessage; // 0xb0
    System::Action_1_chainsaw::CharacterKindID_* OnStartSingleConvMessage; // 0xb8
    System::Action_1_chainsaw::CharacterKindID_* OnEndSingleConvMessage; // 0xc0
    uint32_t _GameSaveDataVersion_k__BackingField; // 0xc8
    uint32_t _GameSaveDataHash_k__BackingField; // 0xcc
}; // Size: 0xd0
#pragma pack(pop)
