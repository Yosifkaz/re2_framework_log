#pragma once
#include ".\AnalysisLogEventParamBase.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class System::String;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamChange_difficulty::ProgressData_;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogEventParamChange_difficulty : public app::dev1lab::AnalysisLogEventParamBase {
public:
    class ProgressData : public via::clr::ManagedObject {
    public:
        System::String* id; // 0x10
        int64_t type; // 0x18
    }; // Size: 0x20

    class ProgressData__ {
    }; // Size: 0x0

    System::String* game_id; // 0x10
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamChange_difficulty::ProgressData_* progress_data; // 0x18
    int64_t is_change; // 0x20
}; // Size: 0x28
#pragma pack(pop)
