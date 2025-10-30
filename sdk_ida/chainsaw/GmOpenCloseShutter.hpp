#pragma once
#include ".\GmBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::GmOpenCloseShutter::CloseDone_;
class chainsaw::PortrayalSettings;
class Param;
class System::Collections::Generic::List_1_chainsaw::GmOpenCloseShutter::OpenDone_;
class via::navigation::AIMapEffector;
#pragma pack(push, 1)
class chainsaw::GmOpenCloseShutter : public chainsaw::GmBase {
public:
    class OpenDone : public chainsaw::AppObjectBase {
    public:
        chainsaw::CheckFlagSettings::Param* Flag; // 0x10
        bool IsDone; // 0x18
        char pad_19[0x7];
    }; // Size: 0x20

    class OpenDone__ {
    }; // Size: 0x0

    class CloseDone : public chainsaw::AppObjectBase {
    public:
        chainsaw::CheckFlagSettings::Param* Flag; // 0x10
        bool IsDone; // 0x18
        char pad_19[0x7];
    }; // Size: 0x20

    class CloseDone__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::GmOpenCloseShutter::OpenDone_* _OpenDones; // 0x80
    System::Collections::Generic::List_1_chainsaw::GmOpenCloseShutter::CloseDone_* _CloseDones; // 0x88
    chainsaw::PortrayalSettings* _Port; // 0x90
    via::navigation::AIMapEffector* _NaviCut; // 0x98
    int32_t _Routine; // 0xa0
    int32_t _Rno; // 0xa4
}; // Size: 0xa8
#pragma pack(pop)
