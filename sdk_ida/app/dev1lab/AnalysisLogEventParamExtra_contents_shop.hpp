#pragma once
#include ".\AnalysisLogEventParamBase.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class System::String;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_contents_shop::PurchaseData_14695981039346656037;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogEventParamExtra_contents_shop : public app::dev1lab::AnalysisLogEventParamBase {
public:
    class PurchaseData : public via::clr::ManagedObject {
    public:
        System::String* id; // 0x10
        int64_t is_get; // 0x18
    }; // Size: 0x20

    class PurchaseData__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_contents_shop::PurchaseData_14695981039346656037* purchase_data; // 0x10
}; // Size: 0x18
#pragma pack(pop)
