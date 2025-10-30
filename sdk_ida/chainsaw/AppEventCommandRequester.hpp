#pragma once
#include ".\AppEventObjectBase.hpp"
class System::Object;
class System::Action;
class Identifier;
class share::MutexObject;
class System::Collections::Generic::List_1_chainsaw::AppEventDefine::RequestEntry_;
class System::Collections::Generic::LinkedList_1_chainsaw::AppEventCommandRequester::CommandEntity_;
#pragma pack(push, 1)
class chainsaw::AppEventCommandRequester : public chainsaw::AppEventObjectBase {
public:
    class CommandEntity : public chainsaw::AppEventObjectBase {
    public:
        System::Object* _RequestOwner_k__BackingField; // 0x10
        int32_t _ID_k__BackingField; // 0x18
        char pad_1c[0x4];
        chainsaw::AppEventDefine::Identifier* _Identifier_k__BackingField; // 0x20
        bool _ProcessedRequest_k__BackingField; // 0x28
        bool _ExecutedRequest_k__BackingField; // 0x29
        bool _RequireRequest_k__BackingField; // 0x2a
        char pad_2b[0x1];
        int32_t _LatestRequestType_k__BackingField; // 0x2c
        System::Action* _FinishChangeRequestAction_k__BackingField; // 0x30
        System::Action* _ProcessedAction_k__BackingField; // 0x38
        System::Action* _PlayAction_k__BackingField; // 0x40
        System::Action* _SkipCompletedFadeOutAction_k__BackingField; // 0x48
    }; // Size: 0x50

    class CommandEntity__ {
    }; // Size: 0x0

    class __c__DisplayClass10_0 {
    public:
        char pad_0[0x10];
        int32_t requestType; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass11_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass12_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass13_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass14_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass15_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass16_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass17_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass18_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::LinkedList_1_chainsaw::AppEventCommandRequester::CommandEntity_* _CommandList; // 0x10
    share::MutexObject* _LockObjectCommandList; // 0x18
    System::Collections::Generic::List_1_chainsaw::AppEventDefine::RequestEntry_* _RequestEntryList; // 0x20
    share::MutexObject* _LockObjectRequestEntryList; // 0x28
    int32_t _Kind; // 0x30
    char pad_34[0x4];
}; // Size: 0x38
#pragma pack(pop)
