#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
#include ".\AnalysisLogEventParamBase.hpp"
class System::String;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamTrophy::TrophyData_;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogEventParamTrophy : public app::dev1lab::AnalysisLogEventParamBase {
public:
    class TrophyData : public via::clr::ManagedObject {
    public:
        System::String* id; // 0x10
        int64_t is_get; // 0x18
    }; // Size: 0x20

    class TrophyData__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamTrophy::TrophyData_* trophy_data; // 0x10
}; // Size: 0x18
#pragma pack(pop)
