#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class Param;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmFortBreakingDebri : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineTypeAction__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RoutineTypeAction : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    int32_t _Rno_k__BackingField; // 0x84
    int32_t _RnoAction_k__BackingField; // 0x88
    char pad_8c[0x4];
    chainsaw::PortrayalSettings* _Portrayal; // 0x90
    chainsaw::CheckFlagSettings::Param* _CkParam; // 0x98
    chainsaw::CheckFlagSettings::Param* _CkParamAction; // 0xa0
    chainsaw::CheckFlagSettings::Param* _CkParamFirstBreakCheck; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)
