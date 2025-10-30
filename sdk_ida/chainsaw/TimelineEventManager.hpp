#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::List_1_chainsaw::TimelineEventPlayerInfo_;
class chainsaw::EventBlackBoardSetupController;
class System::Collections::Generic::List_1_chainsaw::TimelineEventContextInfo_;
class chainsaw::AppEventCommandRequester;
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::TimelineEventManager : public AppSingletonBase {
public:
    class GUIRequestInfo : public via::clr::ManagedObject {
    public:
        float _AcceptedFrame; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass37_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass39_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
    }; // Size: 0x14

    chainsaw::AppEventCommandRequester* _CommandRequester; // 0x10
    via::threading::SimpleReaderWriterLock* _LockObjectContextInfoList; // 0x18
    System::Collections::Generic::List_1_chainsaw::TimelineEventContextInfo_* _ContextInfoList; // 0x20
    via::threading::SimpleReaderWriterLock* _LockObjectPlayerInfoList; // 0x28
    System::Collections::Generic::List_1_chainsaw::TimelineEventPlayerInfo_* _PlayerInfoList; // 0x30
    chainsaw::EventBlackBoardSetupController* _BlackBoardController; // 0x38
}; // Size: 0x40
#pragma pack(pop)
