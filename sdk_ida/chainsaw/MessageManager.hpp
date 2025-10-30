#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::List_1_chainsaw::DifficultyMessageSetting_;
class share::MutexObject;
class chainsaw::MessageTagConverter;
class chainsaw::SoundSupportSubTitleManager;
class chainsaw::RadioMsgManager;
class chainsaw::DialogManager;
class chainsaw::MessageSpeakerUserdata;
class System::Collections::Generic::List_1_chainsaw::SaveDataDetailMessageSetting_;
class System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::MessageHideSetting_;
class System::Action_1_chainsaw::MessageManager::MessagePauseLayer_;
#pragma pack(push, 1)
class chainsaw::MessageManager : public AppSingletonBase {
public:
    class ColorTagType__ {
    }; // Size: 0x0

    class MessagePauseLayer__ {
    }; // Size: 0x0

    class MessagePauseLayer : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class ColorTagType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::DialogManager* _DialogManager_k__BackingField; // 0x10
    chainsaw::RadioMsgManager* _RadioMsgManager_k__BackingField; // 0x18
    chainsaw::SoundSupportSubTitleManager* _SoundSupportSubTitleManager_k__BackingField; // 0x20
    chainsaw::MessageTagConverter* _MessageTagConverter_k__BackingField; // 0x28
    chainsaw::MessageSpeakerUserdata* _MessageSpeakerUserdata_k__BackingField; // 0x30
    uint32_t _CurrPauseLayer; // 0x38
    char pad_3c[0x4];
    System::Collections::Generic::List_1_chainsaw::SaveDataDetailMessageSetting_* _SaveDetailSettingList; // 0x40
    System::Collections::Generic::List_1_chainsaw::DifficultyMessageSetting_* _DifficultyMsgSettingList; // 0x48
    System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::MessageHideSetting_* _MsgHideSettingTable; // 0x50
    share::MutexObject* _PauseLayerLockObject; // 0x58
    share::MutexObject* _SpeakerDataLockObject; // 0x60
    share::MutexObject* _DetailSettingListLockObject; // 0x68
    System::Action_1_chainsaw::MessageManager::MessagePauseLayer_* OnStartPause; // 0x70
    System::Action_1_chainsaw::MessageManager::MessagePauseLayer_* OnEndPause; // 0x78
}; // Size: 0x80
#pragma pack(pop)
