#pragma once
#include ".\AnalysisLogEventParamBase.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class System::String;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamOption::Options_;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogEventParamOption : public app::dev1lab::AnalysisLogEventParamBase {
public:
    class Options : public via::clr::ManagedObject {
    public:
        System::String* opt_value; // 0x10
        int64_t is_default; // 0x18
        System::String* opt_name; // 0x20
    }; // Size: 0x28

    class Options__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamOption::Options_* options; // 0x10
}; // Size: 0x18
#pragma pack(pop)
