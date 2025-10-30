#pragma once
#include ".\AnalysisLogEventParamBase.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class System::String;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamActive::BestClearData_;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamActive::ChapterBestClearData_;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamActive::ExtraChapterBestClearData_14695981039346656037;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamActive::ExtraBestClearData_;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogEventParamActive : public app::dev1lab::AnalysisLogEventParamBase {
public:
    class ChapterBestClearData : public via::clr::ManagedObject {
    public:
        int64_t best_clear_time; // 0x10
        int64_t defeat_count; // 0x18
        int64_t hit_rate; // 0x20
        System::String* clear_difficulty; // 0x28
        int64_t total_playtime; // 0x30
        int64_t gameover_count; // 0x38
        System::String* clear_chapter; // 0x40
        int64_t save_count; // 0x48
        int64_t damage_count; // 0x50
    }; // Size: 0x58

    class ChapterBestClearData__ {
    }; // Size: 0x0

    class ExtraBestClearData : public via::clr::ManagedObject {
    public:
        int64_t best_clear_time; // 0x10
        int64_t defeat_count; // 0x18
        int64_t hit_rate; // 0x20
        System::String* clear_difficulty; // 0x28
        int64_t total_playtime; // 0x30
        int64_t gameover_count; // 0x38
        System::String* clear_rank; // 0x40
        int64_t save_count; // 0x48
        System::String* game_id; // 0x50
        int64_t damage_count; // 0x58
    }; // Size: 0x60

    class ExtraBestClearData__ {
    }; // Size: 0x0

    class BestClearData : public via::clr::ManagedObject {
    public:
        int64_t best_clear_time; // 0x10
        int64_t defeat_count; // 0x18
        int64_t hit_rate; // 0x20
        System::String* clear_difficulty; // 0x28
        int64_t total_playtime; // 0x30
        int64_t gameover_count; // 0x38
        System::String* clear_rank; // 0x40
        int64_t save_count; // 0x48
        System::String* game_id; // 0x50
        int64_t damage_count; // 0x58
    }; // Size: 0x60

    class BestClearData__ {
    }; // Size: 0x0

    class ExtraChapterBestClearData : public via::clr::ManagedObject {
    public:
        int64_t best_clear_time; // 0x10
        int64_t defeat_count; // 0x18
        int64_t hit_rate; // 0x20
        System::String* clear_difficulty; // 0x28
        int64_t total_playtime; // 0x30
        int64_t gameover_count; // 0x38
        System::String* clear_chapter; // 0x40
        int64_t save_count; // 0x48
        int64_t damage_count; // 0x50
    }; // Size: 0x58

    class ExtraChapterBestClearData__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamActive::ExtraChapterBestClearData_14695981039346656037* extra_chapter_best_clear_data; // 0x10
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamActive::ChapterBestClearData_* chapter_best_clear_data; // 0x18
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamActive::ExtraBestClearData_* extra_best_clear_data; // 0x20
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamActive::BestClearData_* best_clear_data; // 0x28
    System::String* data_id; // 0x30
}; // Size: 0x38
#pragma pack(pop)
