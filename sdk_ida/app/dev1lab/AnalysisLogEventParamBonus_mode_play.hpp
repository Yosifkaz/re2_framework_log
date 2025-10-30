#pragma once
#include ".\AnalysisLogEventParamBase.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class System::String;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamBonus_mode_play::BonusModes_;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogEventParamBonus_mode_play : public app::dev1lab::AnalysisLogEventParamBase {
public:
    class BonusModes : public via::clr::ManagedObject {
    public:
        System::String* type; // 0x10
        int64_t time; // 0x18
    }; // Size: 0x20

    class BonusModes__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamBonus_mode_play::BonusModes_* bonus_modes; // 0x10
}; // Size: 0x18
#pragma pack(pop)
