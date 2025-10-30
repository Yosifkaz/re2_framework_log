#pragma once
#include "..\System\Nullable_1_chainsaw\StageID_.hpp"
#include ".\Ch1c8z0HeadUpdater.hpp"
class chainsaw::EnemyFatalRayCastChecker_CP11;
#pragma pack(push, 1)
class chainsaw::Ch1c8z0HeadUpdater_AO : public chainsaw::Ch1c8z0HeadUpdater {
public:
    bool DeadErase; // 0x508
    char pad_509[0x3];
    System::Nullable_1_chainsaw::StageID_ SafetyItemStageID; // 0x50c
    bool _BaseEnableFatal; // 0x524
    char pad_525[0x3];
}; // Size: 0x528
#pragma pack(pop)
