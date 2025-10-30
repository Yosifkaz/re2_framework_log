#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::PortrayalSettings;
class chainsaw::GmPortrayal;
#pragma pack(push, 1)
class chainsaw::CustomGmJeep : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x50
    int32_t _Rno_k__BackingField; // 0x54
    chainsaw::GmPortrayal* _GmPortrayal; // 0x58
    chainsaw::PortrayalSettings* _Port; // 0x60
}; // Size: 0x68
#pragma pack(pop)
