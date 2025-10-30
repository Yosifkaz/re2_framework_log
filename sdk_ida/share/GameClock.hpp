#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include ".\SaveDataBase.hpp"
#pragma pack(push, 1)
class share::GameClock : public AppSingletonBase {
public:
    class SystemSaveData : public share::SaveDataBase {
    public:
        uint64_t _SystemElapsedTime; // 0x18
    }; // Size: 0x20

    class GameSaveData : public share::SaveDataBase {
    public:
        uint64_t _GameElapsedTime; // 0x18
        uint64_t _DemoSpendingTime; // 0x20
        uint64_t _InventorySpendingTime; // 0x28
        uint64_t _PauseSpendingTime; // 0x30
    }; // Size: 0x38

    class Kind__ {
    }; // Size: 0x0

    class Kind : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _MeasureGameElapsedTime; // 0x10
    bool _MeasureDemoSpendingTime; // 0x11
    bool _MeasureInventorySpendingTime; // 0x12
    bool _MeasurePauseSpendingTime; // 0x13
    char pad_14[0x4];
    share::GameClock::SystemSaveData* _SystemSaveData; // 0x18
    share::GameClock::GameSaveData* _GameSaveData; // 0x20
    share::GameClock::GameSaveData* _GameSaveData_Reset; // 0x28
    uint32_t _SystemSaveDataVersion_k__BackingField; // 0x30
    uint32_t _SystemSaveDataHash_k__BackingField; // 0x34
    uint32_t _GameSaveDataVersion_k__BackingField; // 0x38
    uint32_t _GameSaveDataHash_k__BackingField; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
