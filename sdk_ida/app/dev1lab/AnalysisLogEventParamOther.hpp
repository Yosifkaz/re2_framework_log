#pragma once
#include ".\AnalysisLogEventParamBase.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamOther::SnakeData_;
class System::String;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamOther::MenData_;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamOther::DestroyData_;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamOther::EggData_;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamOther::WomenData_;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogEventParamOther : public app::dev1lab::AnalysisLogEventParamBase {
public:
    class EggData : public via::clr::ManagedObject {
    public:
        System::String* type; // 0x10
        int64_t count; // 0x18
    }; // Size: 0x20

    class EggData__ {
    }; // Size: 0x0

    class DestroyData : public via::clr::ManagedObject {
    public:
        System::String* id; // 0x10
        int64_t count; // 0x18
    }; // Size: 0x20

    class DestroyData__ {
    }; // Size: 0x0

    class SnakeData : public via::clr::ManagedObject {
    public:
        System::String* type; // 0x10
        int64_t count; // 0x18
    }; // Size: 0x20

    class SnakeData__ {
    }; // Size: 0x0

    class WomenData : public via::clr::ManagedObject {
    public:
        int64_t rescue_success_count; // 0x10
        int64_t rescue_failure_count; // 0x18
        int64_t crane_defeat_count; // 0x20
        int64_t attacked_count; // 0x28
        int64_t leon_missshot_count; // 0x30
    }; // Size: 0x38

    class WomenData__ {
    }; // Size: 0x0

    class MenData : public via::clr::ManagedObject {
    public:
        int64_t defeat_count; // 0x10
        int64_t leon_missshot_count; // 0x18
        int64_t attacked_count; // 0x20
    }; // Size: 0x28

    class MenData__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamOther::MenData_* men_data; // 0x10
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamOther::EggData_* egg_data; // 0x18
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamOther::DestroyData_* destroy_data; // 0x20
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamOther::SnakeData_* snake_data; // 0x28
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamOther::WomenData_* women_data; // 0x30
    System::String* elavator_data; // 0x38
    int64_t broken_knife_count; // 0x40
}; // Size: 0x48
#pragma pack(pop)
