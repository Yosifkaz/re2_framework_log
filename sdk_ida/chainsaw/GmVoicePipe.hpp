#pragma once
#include "..\System\Guid.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::HitController;
class chainsaw::Timer;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmVoicePipe : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Guid _PlayMessageID; // 0x80
    chainsaw::PortrayalSettings* _Portrayal; // 0xa0
    chainsaw::HitController* _HitCtrl; // 0xa8
    chainsaw::Timer* _IntervalTimer; // 0xb0
    System::Guid _BreakMessageID; // 0xb8
}; // Size: 0xd8
#pragma pack(pop)
