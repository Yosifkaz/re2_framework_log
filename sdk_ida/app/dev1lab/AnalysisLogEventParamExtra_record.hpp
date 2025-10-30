#pragma once
#include ".\AnalysisLogEventParamBase.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::CraftItems_;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::MerchantData_;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::PhotoData_;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::DollData_;
class System::String;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::CounterData_;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::AnimalData_;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::GameoverData_;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::TresureData_;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::ReinforceData_;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::CoinData_;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::ProgressData_;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::FileData_;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::CaseData_;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::BossClearData_;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::UseItems_;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::BattleData_;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::MissionData_;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::AttachedPartsData_;
class System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::AttackData_;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogEventParamExtra_record : public app::dev1lab::AnalysisLogEventParamBase {
public:
    class CounterData : public via::clr::ManagedObject {
    public:
        System::String* enemy_id; // 0x10
        System::String* type; // 0x18
        int64_t count; // 0x20
    }; // Size: 0x28

    class CounterData__ {
    }; // Size: 0x0

    class TresureData : public via::clr::ManagedObject {
    public:
        System::String* id; // 0x10
        int64_t count; // 0x18
    }; // Size: 0x20

    class TresureData__ {
    }; // Size: 0x0

    class GameoverData : public via::clr::ManagedObject {
    public:
        System::String* gameover_map; // 0x10
        System::String* enemy_id; // 0x18
        System::String* death_id; // 0x20
        int64_t gameover_count; // 0x28
    }; // Size: 0x30

    class GameoverData__ {
    }; // Size: 0x0

    class MerchantData : public via::clr::ManagedObject {
    public:
        int64_t spinel_count; // 0x10
        int64_t ptas_amount; // 0x18
        System::String* id; // 0x20
        int64_t count; // 0x28
        int64_t type; // 0x30
        System::String* tresure_set; // 0x38
    }; // Size: 0x40

    class MerchantData__ {
    }; // Size: 0x0

    class CoinData : public via::clr::ManagedObject {
    public:
        System::String* id; // 0x10
        int64_t is_destroy; // 0x18
    }; // Size: 0x20

    class CoinData__ {
    }; // Size: 0x0

    class ProgressData : public via::clr::ManagedObject {
    public:
        System::String* id; // 0x10
        int64_t type; // 0x18
    }; // Size: 0x20

    class ProgressData__ {
    }; // Size: 0x0

    class ReinforceData : public via::clr::ManagedObject {
    public:
        System::String* weapon_id; // 0x10
        System::String* enhance_id; // 0x18
        int64_t status; // 0x20
    }; // Size: 0x28

    class ReinforceData__ {
    }; // Size: 0x0

    class FileData : public via::clr::ManagedObject {
    public:
        System::String* id; // 0x10
        int64_t is_get; // 0x18
    }; // Size: 0x20

    class FileData__ {
    }; // Size: 0x0

    class AnimalData : public via::clr::ManagedObject {
    public:
        System::String* id; // 0x10
        int64_t counter_count; // 0x18
        int64_t count; // 0x20
    }; // Size: 0x28

    class AnimalData__ {
    }; // Size: 0x0

    class CaseData : public via::clr::ManagedObject {
    public:
        int64_t count; // 0x10
        System::String* item_id; // 0x18
    }; // Size: 0x20

    class CaseData__ {
    }; // Size: 0x0

    class PhotoData : public via::clr::ManagedObject {
    public:
        int64_t time; // 0x10
        int64_t count; // 0x18
        System::String* map_id; // 0x20
    }; // Size: 0x28

    class PhotoData__ {
    }; // Size: 0x0

    class CraftItems : public via::clr::ManagedObject {
    public:
        System::String* id; // 0x10
        int64_t count; // 0x18
    }; // Size: 0x20

    class CraftItems__ {
    }; // Size: 0x0

    class BossClearData : public via::clr::ManagedObject {
    public:
        System::String* enemy_id; // 0x10
        int64_t time; // 0x18
    }; // Size: 0x20

    class BossClearData__ {
    }; // Size: 0x0

    class UseItems : public via::clr::ManagedObject {
    public:
        System::String* id; // 0x10
        int64_t count; // 0x18
    }; // Size: 0x20

    class UseItems__ {
    }; // Size: 0x0

    class BattleData : public via::clr::ManagedObject {
    public:
        System::String* weapon_id; // 0x10
        int64_t defeat_count; // 0x18
        System::String* enemy_id; // 0x20
    }; // Size: 0x28

    class BattleData__ {
    }; // Size: 0x0

    class DollData : public via::clr::ManagedObject {
    public:
        System::String* id; // 0x10
        int64_t is_destroyed; // 0x18
    }; // Size: 0x20

    class DollData__ {
    }; // Size: 0x0

    class MissionData : public via::clr::ManagedObject {
    public:
        int64_t is_clear; // 0x10
        System::String* id; // 0x18
        int64_t spinel_count; // 0x20
    }; // Size: 0x28

    class MissionData__ {
    }; // Size: 0x0

    class AttackData : public via::clr::ManagedObject {
    public:
        System::String* id; // 0x10
        int64_t success_count; // 0x18
        int64_t time; // 0x20
        int64_t attack_count; // 0x28
    }; // Size: 0x30

    class AttackData__ {
    }; // Size: 0x0

    class AttachedPartsData : public via::clr::ManagedObject {
    public:
        System::String* weapon_id; // 0x10
        int64_t is_attached; // 0x18
        System::String* parts_id; // 0x20
    }; // Size: 0x28

    class AttachedPartsData__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::CounterData_* counter_data; // 0x10
    System::String* map_id; // 0x18
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::TresureData_* tresure_data; // 0x20
    int64_t acquired_ptas; // 0x28
    System::String* game_rank; // 0x30
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::GameoverData_* gameover_data; // 0x38
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::MerchantData_* merchant_data; // 0x40
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::CoinData_* coin_data; // 0x48
    int64_t hookshot_move_count; // 0x50
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::ProgressData_* progress_data; // 0x58
    System::String* extra_chapter; // 0x60
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::ReinforceData_* reinforce_data; // 0x68
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::FileData_* file_data; // 0x70
    int64_t hookshot_attack_count; // 0x78
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::AnimalData_* animal_data; // 0x80
    int64_t ptas_amount; // 0x88
    System::String* game_id; // 0x90
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::CaseData_* case_data; // 0x98
    int64_t is_plus; // 0xa0
    int64_t save_count; // 0xa8
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::PhotoData_* photo_data; // 0xb0
    int64_t hookshot_move_distance; // 0xb8
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::CraftItems_* craft_items; // 0xc0
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::BossClearData_* boss_clear_data; // 0xc8
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::UseItems_* use_items; // 0xd0
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::BattleData_* battle_data; // 0xd8
    int64_t hookshot_shield_count; // 0xe0
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::DollData_* doll_data; // 0xe8
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::MissionData_* mission_data; // 0xf0
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::AttachedPartsData_* attached_parts_data; // 0xf8
    int64_t action_point; // 0x100
    int64_t resource_point; // 0x108
    System::Collections::Generic::List_1_app::dev1lab::AnalysisLogEventParamExtra_record::AttackData_* attack_data; // 0x110
}; // Size: 0x118
#pragma pack(pop)
