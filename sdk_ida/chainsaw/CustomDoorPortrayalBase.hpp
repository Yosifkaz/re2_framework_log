#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::CustomDoorPortrayalBase : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x50
    int32_t _Rno; // 0x54
    chainsaw::PortrayalSettings* _Port; // 0x58
}; // Size: 0x60
#pragma pack(pop)
