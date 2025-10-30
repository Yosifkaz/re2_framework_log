#pragma once
#include ".\AnalysisLogEventParamBase.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamInitial_setting::Settings_;
class System::String;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogEventParamInitial_setting : public app::dev1lab::AnalysisLogEventParamBase {
public:
    class Settings : public via::clr::ManagedObject {
    public:
        System::String* set_value; // 0x10
        System::String* set_name; // 0x18
    }; // Size: 0x20

    class Settings__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamInitial_setting::Settings_* settings; // 0x10
}; // Size: 0x18
#pragma pack(pop)
