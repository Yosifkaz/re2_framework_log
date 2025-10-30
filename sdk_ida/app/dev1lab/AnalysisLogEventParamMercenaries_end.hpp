#pragma once
#include ".\AnalysisLogEventParamBase.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class System::String;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamMercenaries_end::GetItems_;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamMercenaries_end::BattleData_;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamMercenaries_end::WeaponData_;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogEventParamMercenaries_end : public app::dev1lab::AnalysisLogEventParamBase {
public:
    class BattleData : public via::clr::ManagedObject {
    public:
        System::String* weapon_id; // 0x10
        int64_t defeat_count; // 0x18
        System::String* enemy_id; // 0x20
    }; // Size: 0x28

    class BattleData__ {
    }; // Size: 0x0

    class WeaponData : public via::clr::ManagedObject {
    public:
        System::String* id; // 0x10
        int64_t shot_count; // 0x18
    }; // Size: 0x20

    class WeaponData__ {
    }; // Size: 0x0

    class GetItems : public via::clr::ManagedObject {
    public:
        System::String* id; // 0x10
        int64_t count; // 0x18
    }; // Size: 0x20

    class GetItems__ {
    }; // Size: 0x0

    int64_t score; // 0x10
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamMercenaries_end::GetItems_* get_items; // 0x18
    System::String* costume_id; // 0x20
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamMercenaries_end::BattleData_* battle_data; // 0x28
    System::String* stage_id; // 0x30
    System::String* character_id; // 0x38
    System::String* end_type; // 0x40
    System::String* rank; // 0x48
    int64_t survival_time; // 0x50
    int64_t max_combo; // 0x58
    int64_t total_defeat_count; // 0x60
    System::String* game_id; // 0x68
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamMercenaries_end::WeaponData_* weapon_data; // 0x70
}; // Size: 0x78
#pragma pack(pop)
