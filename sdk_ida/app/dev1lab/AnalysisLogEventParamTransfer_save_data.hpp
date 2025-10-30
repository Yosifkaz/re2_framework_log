#pragma once
#include ".\AnalysisLogEventParamBase.hpp"
class System::String;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogEventParamTransfer_save_data : public app::dev1lab::AnalysisLogEventParamBase {
public:
    System::String* situation_id; // 0x10
}; // Size: 0x18
#pragma pack(pop)
