#pragma once
#include ".\AnalysisLogParam.hpp"
class app::dev1lab::AnalysisLogEventParamExtra_proceed;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogSendParamExtra_proceed : public app::dev1lab::AnalysisLogParam {
public:
    app::dev1lab::AnalysisLogEventParamExtra_proceed* event_params; // 0x30
}; // Size: 0x38
#pragma pack(pop)
