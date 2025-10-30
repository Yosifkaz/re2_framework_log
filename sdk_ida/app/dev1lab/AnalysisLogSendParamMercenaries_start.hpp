#pragma once
#include ".\AnalysisLogParam.hpp"
class app::dev1lab::AnalysisLogEventParamMercenaries_start;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogSendParamMercenaries_start : public app::dev1lab::AnalysisLogParam {
public:
    app::dev1lab::AnalysisLogEventParamMercenaries_start* event_params; // 0x30
}; // Size: 0x38
#pragma pack(pop)
