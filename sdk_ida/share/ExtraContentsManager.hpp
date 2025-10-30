#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::List_1_System::UInt32_;
class via::threading::SimpleReaderWriterLock;
class System::Action;
class share::ExtraContentsController;
class via::storage::DLC;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::UInt64_;
#pragma pack(push, 1)
class share::ExtraContentsManager : public AppSingletonBase {
public:
    class ExtraContentsProcessType__ {
    }; // Size: 0x0

    class ExtraContentsProcessType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    share::ExtraContentsController* RefExtraContentsController; // 0x10
    System::Action* OnPrepareCheckEndEvent; // 0x18
    System::Action* OnCheckEndEvent; // 0x20
    System::Action* OnDeactivateEndEvent; // 0x28
    int32_t ExtraContentsProcess; // 0x30
    char pad_34[0x4];
    System::Collections::Generic::List_1_System::UInt32_* ExtraContentsList; // 0x38
    via::threading::SimpleReaderWriterLock* ExtraContentsListMutex; // 0x40
    via::storage::DLC* RefDLC; // 0x48
    bool _NeedInstallFinishAnnounce_k__BackingField; // 0x50
    char pad_51[0x3];
    float WaitTimer; // 0x54
    System::Collections::Generic::Dictionary_2_System::UInt32_System::UInt64_* SteamContentTable; // 0x58
}; // Size: 0x60
#pragma pack(pop)
