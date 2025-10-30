#pragma once
#include ".\AnalysisLogEventParamBase.hpp"
class System::String;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogEventParamMercenaries_start : public app::dev1lab::AnalysisLogEventParamBase {
public:
    System::String* game_id; // 0x10
    System::String* costume_id; // 0x18
    System::String* stage_id; // 0x20
    System::String* character_id; // 0x28
}; // Size: 0x30
#pragma pack(pop)
