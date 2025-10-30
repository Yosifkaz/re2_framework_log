#pragma once
#include ".\AnalysisLogEventParamBase.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class System::String;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamDlc_get::Dlcs_;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogEventParamDlc_get : public app::dev1lab::AnalysisLogEventParamBase {
public:
    class Dlcs : public via::clr::ManagedObject {
    public:
        System::String* id; // 0x10
        int64_t count; // 0x18
    }; // Size: 0x20

    class Dlcs__ {
    }; // Size: 0x0

    System::String* game_id; // 0x10
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamDlc_get::Dlcs_* dlcs; // 0x18
    System::String* slot_no; // 0x20
}; // Size: 0x28
#pragma pack(pop)
