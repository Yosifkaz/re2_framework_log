#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmOptionRelation;
class via::GameObject;
class chainsaw::PortrayalSettings;
class chainsaw::ClapperboardSettings;
class System::Collections::Generic::List_1_chainsaw::PortrayalSettings_;
#pragma pack(push, 1)
class chainsaw::GmChurchEmblemHolder : public chainsaw::GmBase {
public:
    class __c {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    int32_t _Rno; // 0x84
    chainsaw::GmOptionRelation* _Option; // 0x88
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x90
    via::GameObject* _Body; // 0x98
    via::GameObject* _LightObj; // 0xa0
    chainsaw::PortrayalSettings* _SelfPort; // 0xa8
    System::Collections::Generic::List_1_chainsaw::PortrayalSettings_* _FirstPorts; // 0xb0
    System::Collections::Generic::List_1_chainsaw::PortrayalSettings_* _SecondPorts; // 0xb8
    System::Collections::Generic::List_1_chainsaw::PortrayalSettings_* _TargetPorts; // 0xc0
}; // Size: 0xc8
#pragma pack(pop)
