#pragma once
#include ".\AnalysisLogEventParamBase.hpp"
class System::String;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogEventParamStore_transition : public app::dev1lab::AnalysisLogEventParamBase {
public:
    System::String* item_id; // 0x10
    System::String* place; // 0x18
}; // Size: 0x20
#pragma pack(pop)
