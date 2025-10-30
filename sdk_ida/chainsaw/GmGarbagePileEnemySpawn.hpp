#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class Param;
class chainsaw::PortrayalSettings;
class chainsaw::MotionJackSupplierHelper;
#pragma pack(push, 1)
class chainsaw::GmGarbagePileEnemySpawn : public chainsaw::GmOMUnitBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class JackHelperParamIndex__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class JackHelperParamIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_90[0x30];
    chainsaw::PortrayalSettings* _Portrayal; // 0xc0
    chainsaw::MotionJackSupplierHelper* _JSHelper; // 0xc8
    chainsaw::CheckFlagSettings::Param* _CFWakeupParam; // 0xd0
    int32_t _Routine; // 0xd8
    int32_t _Rno; // 0xdc
}; // Size: 0xe0
#pragma pack(pop)
