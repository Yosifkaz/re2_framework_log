#pragma once
#include ".\AnalysisLogSendParamBase.hpp"
class System::String;
class app::dev1lab::AnalysisLogUserParam;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogParam : public app::dev1lab::AnalysisLogSendParamBase {
public:
    System::String* unique_id; // 0x10
    System::String* event_name; // 0x18
    int64_t ts_micro; // 0x20
    app::dev1lab::AnalysisLogUserParam* user_params; // 0x28
}; // Size: 0x30
#pragma pack(pop)
