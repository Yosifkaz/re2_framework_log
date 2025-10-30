#pragma once
#include ".\AnalysisLogEventParamBase.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class System::String;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_proceed::CostumeData_;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogEventParamExtra_proceed : public app::dev1lab::AnalysisLogEventParamBase {
public:
    class CostumeData : public via::clr::ManagedObject {
    public:
        System::String* id; // 0x10
        System::String* type; // 0x18
    }; // Size: 0x20

    class CostumeData__ {
    }; // Size: 0x0

    int64_t clear_type; // 0x10
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_proceed::CostumeData_* costume_data; // 0x18
    int64_t defeat_count; // 0x20
    int64_t hit_rate; // 0x28
    int64_t hookshot_count; // 0x30
    int64_t is_plus; // 0x38
    int64_t action_point; // 0x40
    int64_t gameover_count; // 0x48
    System::String* game_rank; // 0x50
    int64_t clear_time; // 0x58
    System::String* clear_chapter; // 0x60
    System::String* clear_rank; // 0x68
    int64_t save_count; // 0x70
    System::String* game_id; // 0x78
    int64_t resource_point; // 0x80
    int64_t damage_count; // 0x88
}; // Size: 0x90
#pragma pack(pop)
