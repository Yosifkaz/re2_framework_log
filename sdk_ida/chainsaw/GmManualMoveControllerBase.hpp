#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
class chainsaw::CustomManualMove;
class chainsaw::PortrayalSettings;
class chainsaw::GmOptionRelation;
class chainsaw::GmOptionOpen;
class System::Collections::Generic::List_1_chainsaw::PortrayalSettings_;
#pragma pack(push, 1)
class chainsaw::GmManualMoveControllerBase : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* _MapName; // 0x80
    int32_t _Routine; // 0x88
    int32_t _Rno; // 0x8c
    chainsaw::CustomManualMove* _CustomManualMove; // 0x90
    chainsaw::GmOptionRelation* _TargetGimmick; // 0x98
    chainsaw::GmOptionOpen* _Opt; // 0xa0
    System::Collections::Generic::List_1_chainsaw::PortrayalSettings_* _Ports; // 0xa8
    chainsaw::PortrayalSettings* _SelfPort; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)
