#pragma once
#include "..\System\Nullable_1_chainsaw\OccupiedMediatorPriority_.hpp"
#include ".\AppObjectBase.hpp"
class System::Action_1_System::Boolean_;
class chainsaw::OccupiedMediatorPriority__;
#pragma pack(push, 1)
class chainsaw::UseGimmickOption : public chainsaw::AppObjectBase {
public:
    System::Action_1_System::Boolean_* Result; // 0x10
    uint8_t Priority; // 0x18
    uint8_t GmPriority; // 0x19
    bool OverrideSamePriority; // 0x1a
    System::Nullable_1_chainsaw::OccupiedMediatorPriority_ LockTargetPriorityCh; // 0x1b
    char pad_2d[0x3];
    bool OccupyWithCameraInPl; // 0x30
    bool OccupyWithSystemInPl; // 0x31
    bool OccupyWithSystemBInPl; // 0x32
    bool OccupyWithSystemCInPl; // 0x33
    bool OccupyWithSystemDInPl; // 0x34
    bool CancelByPlOccupied; // 0x35
    char pad_36[0x2];
}; // Size: 0x38
#pragma pack(pop)
