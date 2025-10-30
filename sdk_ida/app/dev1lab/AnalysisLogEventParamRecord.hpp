#pragma once
#include ".\AnalysisLogEventParamBase.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamRecord::RecordData_;
class System::String;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogEventParamRecord : public app::dev1lab::AnalysisLogEventParamBase {
public:
    class RecordData : public via::clr::ManagedObject {
    public:
        System::String* id; // 0x10
        int64_t is_get; // 0x18
    }; // Size: 0x20

    class RecordData__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamRecord::RecordData_* record_data; // 0x10
}; // Size: 0x18
#pragma pack(pop)
