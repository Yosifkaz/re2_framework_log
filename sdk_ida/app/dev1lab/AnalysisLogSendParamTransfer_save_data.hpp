#pragma once
#include ".\AnalysisLogParam.hpp"
class app::dev1lab::AnalysisLogEventParamTransfer_save_data;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogSendParamTransfer_save_data : public app::dev1lab::AnalysisLogParam {
public:
    app::dev1lab::AnalysisLogEventParamTransfer_save_data* event_params; // 0x30
}; // Size: 0x38
#pragma pack(pop)
