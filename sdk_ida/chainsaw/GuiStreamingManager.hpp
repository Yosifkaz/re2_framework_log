#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::Queue_1_chainsaw::GuiStreamingManager::WorkBase_;
class System::Action;
class System::Collections::Generic::List_1_chainsaw::GuiStreamingManager::Request_;
class share::MutexObject;
#pragma pack(push, 1)
class chainsaw::GuiStreamingManager : public chainsaw::AppObjectBase {
public:
    class Request : public chainsaw::AppObjectBase {
    public:
        System::Action* OnEnd; // 0x10
        int32_t Requester; // 0x18
        int32_t RichTutorialId; // 0x1c
    }; // Size: 0x20

    class WorkBase : public chainsaw::AppObjectBase {
    public:
        int32_t _Requester_k__BackingField; // 0x10
        char pad_14[0x4];
        chainsaw::GuiStreamingManager::Request* _Request; // 0x18
    }; // Size: 0x20

    class WorkBase__ {
    }; // Size: 0x0

    class Request__ {
    }; // Size: 0x0

    class StartWork : public chainsaw::GuiStreamingManager::WorkBase {
    }; // Size: 0x20

    class EndWork : public chainsaw::GuiStreamingManager::WorkBase {
    }; // Size: 0x20

    class __c__DisplayClass29_0 {
    public:
        char pad_0[0x10];
        chainsaw::GuiStreamingManager::Request* req; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass30_0 {
    public:
        char pad_0[0x10];
        chainsaw::GuiStreamingManager::Request* req; // 0x10
    }; // Size: 0x18

    class Phase__ {
    }; // Size: 0x0

    class WorkType__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class WorkType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    int32_t __LastWorkType_k__BackingField; // 0x14
    int32_t _CurrIntervalFrame_k__BackingField; // 0x18
    char pad_1c[0x4];
    chainsaw::GuiStreamingManager::WorkBase* _CurrWork; // 0x20
    System::Collections::Generic::Queue_1_chainsaw::GuiStreamingManager::WorkBase_* _Works; // 0x28
    share::MutexObject* _LockObj; // 0x30
    share::MutexObject* _LockObjReq; // 0x38
    System::Collections::Generic::List_1_chainsaw::GuiStreamingManager::Request_* _Requesters; // 0x40
}; // Size: 0x48
#pragma pack(pop)
