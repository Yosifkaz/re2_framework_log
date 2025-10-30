#pragma once
#include ".\AnalysisLogParam.hpp"
class app::dev1lab::AnalysisLogEventParamChange_difficulty;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogSendParamChange_difficulty : public app::dev1lab::AnalysisLogParam {
public:
    app::dev1lab::AnalysisLogEventParamChange_difficulty* event_params; // 0x30
}; // Size: 0x38
#pragma pack(pop)
