#pragma once
#include "..\System\Enum.hpp"
#include ".\GmBase.hpp"
class System::Collections::Generic::List_1_chainsaw::OnDone_;
class System::Collections::Generic::List_1_chainsaw::OffDone_;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmPortOnOffFlag : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    char pad_84[0x4];
    System::Collections::Generic::List_1_chainsaw::OnDone_* _OnDones; // 0x88
    System::Collections::Generic::List_1_chainsaw::OffDone_* _OffDones; // 0x90
    chainsaw::PortrayalSettings* _Port; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
