#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String__;
class System::Collections::Generic::List_1_chainsaw::CustomGmPowerSwitchingLever::Work_;
class System::Collections::Generic::List_1_System::String_;
class System::String;
#pragma pack(push, 1)
class chainsaw::CustomGmPowerSwitchingLever : public chainsaw::AppBehaviorBase {
public:
    class Work : public via::clr::ManagedObject {
    public:
        class Routine__ {
        }; // Size: 0x0

        class Routine : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _LightStageID_k__BackingField; // 0x10
        char pad_14[0x4];
        System::Collections::Generic::List_1_System::String_* _LightPath_k__BackingField; // 0x18
        int32_t _Rno_k__BackingField; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class Work__ {
    }; // Size: 0x0

    class __c__DisplayClass9_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
    }; // Size: 0x14

    System::String* _DevelopContentsPath; // 0x50
    System::String* _LaunchContentsPath; // 0x58
    System::String__* _LightPathList; // 0x60
    System::Collections::Generic::List_1_chainsaw::CustomGmPowerSwitchingLever::Work_* _WorkList; // 0x68
    int32_t _LightDefaul; // 0x70
    char pad_74[0x4];
}; // Size: 0x78
#pragma pack(pop)
