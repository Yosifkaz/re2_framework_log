#pragma once
#include ".\AnalysisLogEventParamBase.hpp"
class System::String;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogUserParam : public app::dev1lab::AnalysisLogEventParamBase {
public:
    int64_t main_playtime; // 0x10
    int64_t extra_playtime; // 0x18
    int64_t count_new_game_plus; // 0x20
    System::String* difficulty; // 0x28
    System::String* version; // 0x30
    int64_t is_extra_clear; // 0x38
    int64_t count_new_game; // 0x40
    System::String* cero; // 0x48
    int64_t mercenaries_right; // 0x50
    System::String* aud; // 0x58
    System::String* revision; // 0x60
    System::String* mode; // 0x68
    int64_t ex_clear_count; // 0x70
    int64_t ex_count_new_game_plus; // 0x78
    int64_t playtime; // 0x80
    int64_t is_debug; // 0x88
    System::String* region; // 0x90
    System::String* platform; // 0x98
    int64_t ex_count_new_game; // 0xa0
    System::String* user_id; // 0xa8
    int64_t main_real_playtime; // 0xb0
    System::String* main_chapter; // 0xb8
    int64_t is_trial; // 0xc0
    int64_t clear_count; // 0xc8
    int64_t extra_right; // 0xd0
}; // Size: 0xd8
#pragma pack(pop)
