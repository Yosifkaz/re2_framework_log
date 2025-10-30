#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppUserdataBase.hpp"
class System::String__;
class System::String;
#pragma pack(push, 1)
class chainsaw::DevelopMemoryCheckerSettings_Cp11 : public chainsaw::AppUserdataBase {
public:
    class Categoly : public via::clr::ManagedObject {
    public:
        System::String* _Name; // 0x10
        int32_t _CPULimitMB; // 0x18
        int32_t _GPULimitMB; // 0x1c
        System::String__* _PathList; // 0x20
    }; // Size: 0x28

    class Categoly__ {
    }; // Size: 0x0

    class Journal : public via::clr::ManagedObject {
    public:
        System::String* _Name; // 0x10
        System::String__* _TypeList; // 0x18
    }; // Size: 0x20

    class Journal__ {
    }; // Size: 0x0

    chainsaw::DevelopMemoryCheckerSettings_Cp11::Categoly__* _CategolyList; // 0x20
    chainsaw::DevelopMemoryCheckerSettings_Cp11::Journal__* _JournalList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
