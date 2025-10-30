#pragma once
#include ".\AnalysisLogParam.hpp"
class app::dev1lab::AnalysisLogEventParamDlc_use_time;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogSendParamDlc_use_time : public app::dev1lab::AnalysisLogParam {
public:
    app::dev1lab::AnalysisLogEventParamDlc_use_time* event_params; // 0x30
}; // Size: 0x38
#pragma pack(pop)
