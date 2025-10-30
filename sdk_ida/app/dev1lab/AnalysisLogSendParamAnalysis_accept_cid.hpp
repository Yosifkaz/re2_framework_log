#pragma once
#include ".\AnalysisLogParam.hpp"
class app::dev1lab::AnalysisLogEventParamAnalysis_accept_cid;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogSendParamAnalysis_accept_cid : public app::dev1lab::AnalysisLogParam {
public:
    app::dev1lab::AnalysisLogEventParamAnalysis_accept_cid* event_params; // 0x30
}; // Size: 0x38
#pragma pack(pop)
