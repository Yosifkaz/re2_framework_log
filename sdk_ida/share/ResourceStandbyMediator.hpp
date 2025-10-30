#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
class via::Folder;
class System::Collections::Generic::List_1_share::ResourceStandbyMediator::FolderEntry_;
class System::Action;
class via::Prefab;
class System::Func_1_System::Int16_;
class share::ResourceStandbyMediator;
class System::String;
class System::Collections::Generic::List_1_share::ResourceStandbyMediator::Entry_;
class System::Object;
#pragma pack(push, 1)
class share::ResourceStandbyMediator : public AppSingletonBase {
public:
    class Entry : public via::clr::ManagedObject {
    public:
        via::Folder* RefFolder; // 0x10
        via::Prefab* RefPrefab; // 0x18
        int16_t Priority; // 0x20
        char pad_22[0x2];
        int32_t AliveFrame; // 0x24
        System::Func_1_System::Int16_* DynamicPriority; // 0x28
        System::Action* FinishAction; // 0x30
        bool FastTrack; // 0x38
        char pad_39[0x7];
    }; // Size: 0x40

    class Entry__ {
    }; // Size: 0x0

    class FolderEntry : public share::ResourceStandbyMediator::Entry {
    public:
        bool _ReleaseReserved; // 0x40
        char pad_41[0x7];
        System::String* FolderPath; // 0x48
        System::Collections::Generic::List_1_share::ResourceStandbyMediator::FolderEntry_* IncluderList; // 0x50
    }; // Size: 0x58

    class FolderEntry__ {
    }; // Size: 0x0

    class PrefabEntry : public share::ResourceStandbyMediator::Entry {
    public:
        bool _ReleaseReserved; // 0x40
    }; // Size: 0x41

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass17_0 {
    public:
        char pad_0[0x10];
        share::ResourceStandbyMediator* __4__this; // 0x10
        System::Action* FinishAction; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass30_0 {
    public:
        char pad_0[0x10];
        share::ResourceStandbyMediator::FolderEntry* NewEntry; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass31_0 {
    public:
        char pad_0[0x10];
        share::ResourceStandbyMediator::Entry* NewEntry; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass32_0 {
    public:
        char pad_0[0x10];
        share::ResourceStandbyMediator::Entry* NewEntry; // 0x10
    }; // Size: 0x18

    class Mode__ {
    }; // Size: 0x0

    class Mode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_share::ResourceStandbyMediator::Entry_* RequestList; // 0x10
    System::Collections::Generic::List_1_share::ResourceStandbyMediator::Entry_* ReadingList; // 0x18
    System::Collections::Generic::List_1_share::ResourceStandbyMediator::Entry_* StandbyList; // 0x20
    System::Object* RequestLockObject; // 0x28
    bool NeedToGCExecute; // 0x30
    char pad_31[0x3];
    int32_t MaxParallelReadingCount; // 0x34
    int32_t _CurrentMode; // 0x38
    bool NeedToFastTrackProcedure; // 0x3c
    char pad_3d[0x3];
}; // Size: 0x40
#pragma pack(pop)
