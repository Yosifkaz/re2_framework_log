#pragma once
#include ".\AnalysisLogEventParamBase.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class System::String;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamDlc_use_time::UseDlcs_;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogEventParamDlc_use_time : public app::dev1lab::AnalysisLogEventParamBase {
public:
    class UseDlcs : public via::clr::ManagedObject {
    public:
        System::String* id; // 0x10
        int64_t use_time_sec; // 0x18
    }; // Size: 0x20

    class UseDlcs__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamDlc_use_time::UseDlcs_* use_dlcs; // 0x10
}; // Size: 0x18
#pragma pack(pop)
