#pragma once
#include "..\System\Enum.hpp"
#include ".\GmBase.hpp"
class chainsaw::GmOptionDoorSensor;
class chainsaw::GmAutoDoor;
class chainsaw::MaterialParamAnimatior;
class Param;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmDoorSensor : public chainsaw::GmBase {
public:
    class InitializeType__ {
    }; // Size: 0x0

    class MatAnimIndex__ {
    }; // Size: 0x0

    class InitializeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MatAnimIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GmOptionDoorSensor* _Option; // 0x80
    chainsaw::CheckFlagSettings::Param* _CkFlagBoot; // 0x88
    chainsaw::CheckFlagSettings::Param* _CkFlagReboot; // 0x90
    chainsaw::PortrayalSettings* _Portrayal; // 0x98
    chainsaw::MaterialParamAnimatior* _MatAnim; // 0xa0
    chainsaw::GmAutoDoor* _Target; // 0xa8
    int32_t Rno1; // 0xb0
    int32_t _Rno0; // 0xb4
}; // Size: 0xb8
#pragma pack(pop)
