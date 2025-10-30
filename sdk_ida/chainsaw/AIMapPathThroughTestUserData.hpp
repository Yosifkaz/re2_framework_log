#pragma once
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
class System::Collections::Generic::List_1_chainsaw::AIMapPathThroughTestUserData::CheckPath_;
#pragma pack(push, 1)
class chainsaw::AIMapPathThroughTestUserData : public chainsaw::AppUserdataBase {
public:
    class CheckPath : public via::clr::ManagedObject {
    public:
        via::vec3 _StartPosition; // 0x10
        char pad_2c[0x4];
        System::String* _Commment; // 0x30
        char pad_38[0x8];
    }; // Size: 0x40

    class CheckPath__ {
    }; // Size: 0x0

    int32_t _LocID; // 0x20
    char pad_24[0x4];
    System::Collections::Generic::List_1_chainsaw::AIMapPathThroughTestUserData::CheckPath_* _CheckPaths; // 0x28
}; // Size: 0x30
#pragma pack(pop)
