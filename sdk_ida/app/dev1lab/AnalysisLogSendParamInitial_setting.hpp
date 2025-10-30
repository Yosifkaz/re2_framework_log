#pragma once
#include ".\AnalysisLogParam.hpp"
class app::dev1lab::AnalysisLogEventParamInitial_setting;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogSendParamInitial_setting : public app::dev1lab::AnalysisLogParam {
public:
    app::dev1lab::AnalysisLogEventParamInitial_setting* event_params; // 0x30
}; // Size: 0x38
#pragma pack(pop)
