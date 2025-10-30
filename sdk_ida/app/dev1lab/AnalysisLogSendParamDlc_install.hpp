#pragma once
#include ".\AnalysisLogParam.hpp"
class app::dev1lab::AnalysisLogEventParamDlc_install;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogSendParamDlc_install : public app::dev1lab::AnalysisLogParam {
public:
    app::dev1lab::AnalysisLogEventParamDlc_install* event_params; // 0x30
}; // Size: 0x38
#pragma pack(pop)
