#pragma once
#include ".\AnalysisLogEventParamBase.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class System::String;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamGacha::UseItems_;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamGacha::GetItems_;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogEventParamGacha : public app::dev1lab::AnalysisLogEventParamBase {
public:
    class UseItems : public via::clr::ManagedObject {
    public:
        System::String* id; // 0x10
        int64_t count; // 0x18
    }; // Size: 0x20

    class UseItems__ {
    }; // Size: 0x0

    class GetItems : public via::clr::ManagedObject {
    public:
        System::String* id; // 0x10
        int64_t count; // 0x18
    }; // Size: 0x20

    class GetItems__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamGacha::GetItems_* get_items; // 0x10
    System::String* place_id; // 0x18
    System::String* slot_no; // 0x20
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamGacha::UseItems_* use_items; // 0x28
    System::String* game_id; // 0x30
}; // Size: 0x38
#pragma pack(pop)
