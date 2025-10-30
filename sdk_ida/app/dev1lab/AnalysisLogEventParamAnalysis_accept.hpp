#pragma once
#include ".\AnalysisLogEventParamBase.hpp"
class System::String;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogEventParamAnalysis_accept : public app::dev1lab::AnalysisLogEventParamBase {
public:
    System::String* type; // 0x10
}; // Size: 0x18
#pragma pack(pop)
