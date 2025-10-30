#pragma once
#include ".\SoundBehaviorBase.hpp"
class System::Action_1_soundlib::SoundManager::RequestInfo_;
class System::Collections::Generic::List_1_soundlib::SoundTriggerInfo_;
class RequestInfo;
class System::Collections::Generic::List_1_soundlib::SoundContainableUserData_;
class System::Action;
class System::Collections::Generic::Dictionary_2_System::Type_soundlib::SoundContainerExtensionBase_;
class System::Collections::Generic::HashSet_1_System::UInt32_;
class System::Collections::Generic::List_1_soundlib::SoundContainerExtensionBase_;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Boolean_;
class System::Collections::Generic::List_1_via::simplewwise::BankResourceHolder_;
class System::Collections::Generic::List_1_via::simplewwise::PackageResourceHolder_;
class System::Collections::Generic::List_1_soundlib::SoundTriggerInfoListData_;
class via::Random;
#pragma pack(push, 1)
class soundlib::SoundContainer : public soundlib::SoundBehaviorBase {
public:
    class __c__DisplayClass56_0 {
    public:
        char pad_0[0x10];
        soundlib::SoundManager::RequestInfo* reqInfo; // 0x10
    }; // Size: 0x18

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass68_0 {
    public:
        char pad_0[0x10];
        System::Action_1_soundlib::SoundManager::RequestInfo_* endOfEvent; // 0x10
    }; // Size: 0x18

    System::Collections::Generic::HashSet_1_System::UInt32_* _AdditionalContentIdSet; // 0x50
    System::Collections::Generic::List_1_soundlib::SoundContainableUserData_* _UserDataList; // 0x58
    System::Collections::Generic::List_1_soundlib::SoundContainerExtensionBase_* _ExtensionList; // 0x60
    System::Collections::Generic::Dictionary_2_System::Type_soundlib::SoundContainerExtensionBase_* _ExtensionDict; // 0x68
    System::Collections::Generic::List_1_soundlib::SoundTriggerInfo_* _TriggerInfoList; // 0x70
    System::Action* OnStart; // 0x78
    System::Action* OnUpdate; // 0x80
    System::Action* OnUnload; // 0x88
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Boolean_* _PlayingRequestIdDict_k__BackingField; // 0x90
    System::Collections::Generic::List_1_via::simplewwise::BankResourceHolder_* _BankResourceList_k__BackingField; // 0x98
    System::Collections::Generic::List_1_via::simplewwise::PackageResourceHolder_* _PackageResourceList_k__BackingField; // 0xa0
    System::Collections::Generic::List_1_soundlib::SoundTriggerInfoListData_* _AllTriggerInfoListData_k__BackingField; // 0xa8
    System::Action_1_soundlib::SoundManager::RequestInfo_* OnPostRequestInfoStart; // 0xb0
    System::Action_1_soundlib::SoundManager::RequestInfo_* OnPostRequestInfoEnd; // 0xb8
    soundlib::SoundManager::RequestInfo* _FailedRequestInfo; // 0xc0
    via::Random* _Rand; // 0xc8
    bool _LoadedData; // 0xd0
    bool _SortedInfo; // 0xd1
    char pad_d2[0x6];
}; // Size: 0xd8
#pragma pack(pop)
