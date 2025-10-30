#pragma once
#include "..\System\Enum.hpp"
#include ".\GmBase.hpp"
class chainsaw::PortrayalSettings;
class chainsaw::GmElectricDynamo;
#pragma pack(push, 1)
class chainsaw::GmLightBulb : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::PortrayalSettings* _Port; // 0x80
    float _LightRate; // 0x88
    int32_t _Routine; // 0x8c
    int32_t _Rno; // 0x90
    char pad_94[0x4];
    chainsaw::GmElectricDynamo* _Dynamo; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
