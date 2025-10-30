#pragma once
#include "..\AppSingletonBase.hpp"
#include ".\AppEventObjectBase.hpp"
class System::Collections::Generic::LinkedList_1_chainsaw::AppEventDefine::RequestEntry_;
class chainsaw::IAppEventPlayer;
class Identifier;
class chainsaw::IAppEventContext;
class RequestEntry;
class System::Collections::Generic::List_1__chainsaw::AppEventDefine::EventControllerInfo__mscorlib__Version=1::_234792537227536956;
class System::Collections::Generic::List_1_chainsaw::AppEventManager::AppEventController_;
class EventControllerInfo;
class System::Collections::Generic::List_1_chainsaw::IAppEventCatalog_;
class share::DictionaryCatalog_2__chainsaw::AppEventDefine::Identifier__application__Version=0::_0::_0::_0__Culture12691067268203054616;
class System::Collections::Generic::LinkedList_1__chainsaw::AppEventManager::AppEventController__System__Versio10135614427067064502;
#pragma pack(push, 1)
class chainsaw::AppEventManager : public AppSingletonBase {
public:
    class AppEventController : public chainsaw::AppEventObjectBase {
    public:
        chainsaw::AppEventDefine::Identifier* _Identifier_k__BackingField; // 0x10
        chainsaw::IAppEventContext* _Context_k__BackingField; // 0x18
        chainsaw::IAppEventPlayer* _Player_k__BackingField; // 0x20
        chainsaw::AppEventDefine::RequestEntry* _LatestRequest_k__BackingField; // 0x28
        bool _Running_k__BackingField; // 0x30
        bool _Terminate_k__BackingField; // 0x31
        char pad_32[0x6];
        System::Collections::Generic::List_1_chainsaw::AppEventManager::AppEventController_* _FollowControllers; // 0x38
        bool _IsFollower; // 0x40
        char pad_41[0x7];
    }; // Size: 0x48

    class AppEventController__ {
    }; // Size: 0x0

    class UpdateResultData : public chainsaw::AppEventObjectBase {
    public:
        class __c {
        }; // Size: 0x0

        chainsaw::AppEventDefine::EventControllerInfo* _ExclusiveEventInfo_k__BackingField; // 0x10
        System::Collections::Generic::List_1__chainsaw::AppEventDefine::EventControllerInfo__mscorlib__Version=1::_234792537227536956* _RunningEventInfoListArray_k__BackingField; // 0x18
    }; // Size: 0x20

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass23_0 {
    public:
        char pad_0[0x10];
        uint32_t keyNameHash; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::IAppEventCatalog_* _AppEventCatalogList; // 0x10
    share::DictionaryCatalog_2__chainsaw::AppEventDefine::Identifier__application__Version=0::_0::_0::_0__Culture12691067268203054616* _EventControllerCatalogArray; // 0x18
    System::Collections::Generic::LinkedList_1__chainsaw::AppEventManager::AppEventController__System__Versio10135614427067064502* _RunningEventListArray; // 0x20
    System::Collections::Generic::LinkedList_1_chainsaw::AppEventDefine::RequestEntry_* _RequestEntryPool; // 0x28
    chainsaw::AppEventManager::UpdateResultData* _LatestUpdateResult; // 0x30
}; // Size: 0x38
#pragma pack(pop)
