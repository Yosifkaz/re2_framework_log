#pragma once
#include "..\System\Enum.hpp"
#include ".\NetworkServiceController.hpp"
class via::network::AchievementsBase;
class System::Collections::Generic::HashSet_1_System::Int32_;
#pragma pack(push, 1)
class chainsaw::AchievementServiceController : public chainsaw::NetworkServiceController {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x28
    char pad_2c[0x4];
    via::network::AchievementsBase* _Achievements; // 0x30
    System::Collections::Generic::HashSet_1_System::Int32_* _UnlockRequests; // 0x38
}; // Size: 0x40
#pragma pack(pop)
