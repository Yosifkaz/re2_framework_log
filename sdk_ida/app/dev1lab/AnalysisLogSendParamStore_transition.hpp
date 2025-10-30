#pragma once
#include ".\AnalysisLogParam.hpp"
class app::dev1lab::AnalysisLogEventParamStore_transition;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogSendParamStore_transition : public app::dev1lab::AnalysisLogParam {
public:
    app::dev1lab::AnalysisLogEventParamStore_transition* event_params; // 0x30
}; // Size: 0x38
#pragma pack(pop)
