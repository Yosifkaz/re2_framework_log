#pragma once
#include ".\AnalysisLogEventParamBase.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class System::String;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamShooting::BestData_;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamShooting::RewardItemData_;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogEventParamShooting : public app::dev1lab::AnalysisLogEventParamBase {
public:
    class RewardItemData : public via::clr::ManagedObject {
    public:
        System::String* id; // 0x10
        int64_t is_get; // 0x18
    }; // Size: 0x20

    class RewardItemData__ {
    }; // Size: 0x0

    class BestData : public via::clr::ManagedObject {
    public:
        int64_t high_score; // 0x10
        int64_t high_score_savedata; // 0x18
        System::String* place_id; // 0x20
        int64_t is_clear; // 0x28
        int64_t is_allcoin; // 0x30
        System::String* best_rank; // 0x38
        System::String* type; // 0x40
    }; // Size: 0x48

    class BestData__ {
    }; // Size: 0x0

    int64_t score; // 0x10
    System::String* place_id; // 0x18
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamShooting::BestData_* best_data; // 0x20
    System::String* rank; // 0x28
    int64_t clear_time; // 0x30
    int64_t hit_count; // 0x38
    System::String* type; // 0x40
    System::String* game_id; // 0x48
    int64_t remaining_time; // 0x50
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamShooting::RewardItemData_* reward_item_data; // 0x58
}; // Size: 0x60
#pragma pack(pop)
