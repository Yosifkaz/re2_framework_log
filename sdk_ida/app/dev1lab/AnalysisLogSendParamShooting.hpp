#pragma once
#include ".\AnalysisLogParam.hpp"
class app::dev1lab::AnalysisLogEventParamShooting;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogSendParamShooting : public app::dev1lab::AnalysisLogParam {
public:
    app::dev1lab::AnalysisLogEventParamShooting* event_params; // 0x30
}; // Size: 0x38
#pragma pack(pop)
