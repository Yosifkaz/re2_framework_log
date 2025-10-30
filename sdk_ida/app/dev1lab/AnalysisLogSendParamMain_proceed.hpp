#pragma once
#include ".\AnalysisLogParam.hpp"
class app::dev1lab::AnalysisLogEventParamMain_proceed;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogSendParamMain_proceed : public app::dev1lab::AnalysisLogParam {
public:
    app::dev1lab::AnalysisLogEventParamMain_proceed* event_params; // 0x30
}; // Size: 0x38
#pragma pack(pop)
