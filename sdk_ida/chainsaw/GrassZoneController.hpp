#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::GrassZoneController::ZoneCondition_;
class System::Collections::Generic::List_1_chainsaw::collision::GrassZoneSensorUserData_;
class via::physics::Colliders;
#pragma pack(push, 1)
class chainsaw::GrassZoneController : public chainsaw::AppBehaviorBase {
public:
    class ZoneCondition : public via::clr::ManagedObject {
    public:
        bool IsActive; // 0x10
        bool CheckedThisFrame; // 0x11
        char pad_12[0x2];
        uint32_t StartIdx; // 0x14
        uint32_t EndIdx; // 0x18
    }; // Size: 0x1c

    class ZoneCondition__ {
    }; // Size: 0x0

    via::physics::Colliders* _CollidersRef; // 0x50
    System::Collections::Generic::List_1_chainsaw::collision::GrassZoneSensorUserData_* _ActivationRequests; // 0x58
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::GrassZoneController::ZoneCondition_* _ActiveZoneDict; // 0x60
}; // Size: 0x68
#pragma pack(pop)
