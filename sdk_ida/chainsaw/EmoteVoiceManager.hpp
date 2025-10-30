#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::EmoteVoiceController;
class chainsaw::EmoteVoiceManager;
class System::Object;
class System::Collections::Generic::List_1_chainsaw::EmoteVoiceManager::PlayTask_;
#pragma pack(push, 1)
class chainsaw::EmoteVoiceManager : public chainsaw::AppObjectBase {
public:
    class PlayTask : public via::clr::ManagedObject {
    public:
        chainsaw::EmoteVoiceController* Owner; // 0x10
        int32_t Type; // 0x18
        int32_t ID; // 0x1c
        uint32_t TriggerID; // 0x20
        bool IsEnd; // 0x24
        char pad_25[0x3];
    }; // Size: 0x28

    class PlayTask__ {
    }; // Size: 0x0

    class __c__DisplayClass15_0 {
    public:
        char pad_0[0x10];
        chainsaw::EmoteVoiceController* controller; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass16_0 {
    public:
        char pad_0[0x10];
        chainsaw::EmoteVoiceManager* __4__this; // 0x10
        chainsaw::EmoteVoiceManager::PlayTask* task; // 0x18
    }; // Size: 0x20

    chainsaw::EmoteVoiceManager::PlayTask* _PlayingVoice_k__BackingField; // 0x10
    System::Collections::Generic::List_1_chainsaw::EmoteVoiceManager::PlayTask_* _PlayList_k__BackingField; // 0x18
    System::Object* LockObj; // 0x20
}; // Size: 0x28
#pragma pack(pop)
