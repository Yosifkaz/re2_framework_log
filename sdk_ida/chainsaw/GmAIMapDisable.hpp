#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmOptionSleep;
class chainsaw::AIMapEffectorApplier;
class System::Collections::Generic::List_1_chainsaw::AIMapEffectorApplier::Work_;
#pragma pack(push, 1)
class chainsaw::GmAIMapDisable : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    int32_t _Rno; // 0x84
    chainsaw::GmOptionSleep* _Sleep; // 0x88
    chainsaw::AIMapEffectorApplier* _EffectorApplier; // 0x90
    System::Collections::Generic::List_1_chainsaw::AIMapEffectorApplier::Work_* _Works; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
