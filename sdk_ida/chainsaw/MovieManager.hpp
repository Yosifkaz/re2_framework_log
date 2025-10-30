#pragma once
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::List_1_chainsaw::MoviePlayerInfo_;
class System::Collections::Generic::List_1_chainsaw::MovieContextInfo_;
class chainsaw::AppEventCommandRequester;
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::MovieManager : public AppSingletonBase {
public:
    class __c__DisplayClass33_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass35_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
    }; // Size: 0x14

    chainsaw::AppEventCommandRequester* _CommandRequester; // 0x10
    via::threading::SimpleReaderWriterLock* _LockObjectContextInfoList; // 0x18
    System::Collections::Generic::List_1_chainsaw::MovieContextInfo_* _ContextInfoList; // 0x20
    via::threading::SimpleReaderWriterLock* _LockObjectPlayerInfoList; // 0x28
    System::Collections::Generic::List_1_chainsaw::MoviePlayerInfo_* _PlayerInfoList; // 0x30
}; // Size: 0x38
#pragma pack(pop)
