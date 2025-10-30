#pragma once
#include "..\via\Range.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::HelicopterWeaponFireCommand_;
class chainsaw::HelicopterFireTarget;
class Container__;
class chainsaw::HelicopterLookAt;
class chainsaw::HelicopterFollowTarget;
class chainsaw::HelicopterFlightPathUserdata;
class System::String;
class chainsaw::HelicopterSetFlagSettings;
#pragma pack(push, 1)
class chainsaw::HelicopterFlightPlanAction : public chainsaw::AppObjectBase {
public:
    class SubActionBase : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class SubActionContainer : public chainsaw::AppObjectBase {
    public:
        bool IsEnable; // 0x10
        char pad_11[0x3];
        int32_t Logic; // 0x14
        chainsaw::HelicopterFlightPlanCondition::Container__* Matters; // 0x18
        int32_t FinishMode; // 0x20
        float AbortTime; // 0x24
        chainsaw::HelicopterFlightPlanAction::SubActionBase* _Data; // 0x28
    }; // Size: 0x30

    class SubActionContainer__ {
    }; // Size: 0x0

    class AISpecOverwrite : public chainsaw::AppObjectBase {
    public:
        bool MinSpeedOverwrite; // 0x10
        char pad_11[0x3];
        float MinSpeed; // 0x14
        bool MaxSpeedOverwrite; // 0x18
        char pad_19[0x3];
        float MaxSpeed; // 0x1c
        bool AccelerationOverwrite; // 0x20
        char pad_21[0x3];
        float Acceleration; // 0x24
        bool DecelerationOverwrite; // 0x28
        char pad_29[0x3];
        float Deceleration; // 0x2c
        bool TurningDegreePerSecondsOverwrite; // 0x30
        char pad_31[0x3];
        float TurningDegreePerSeconds; // 0x34
        bool SearchlightLookdownDistanceForPlayerOverwrite; // 0x38
        char pad_39[0x3];
        float SearchlightLookdownDistanceForPlayer; // 0x3c
    }; // Size: 0x40

    class SubActionLookAt : public chainsaw::HelicopterFlightPlanAction::SubActionBase {
    public:
        chainsaw::HelicopterLookAt* LookAt; // 0x10
    }; // Size: 0x18

    class SubActionCallPortrayalSettings : public chainsaw::HelicopterFlightPlanAction::SubActionBase {
    public:
        System::String* Key; // 0x10
    }; // Size: 0x18

    class SubActionFollowTarget : public chainsaw::HelicopterFlightPlanAction::SubActionBase {
    public:
        chainsaw::HelicopterFollowTarget* FollowTarget; // 0x10
    }; // Size: 0x18

    class SubActionInvisible : public chainsaw::HelicopterFlightPlanAction::SubActionBase {
    }; // Size: 0x10

    class SubActionSetFlagSettings : public chainsaw::HelicopterFlightPlanAction::SubActionBase {
    public:
        chainsaw::HelicopterSetFlagSettings* Param; // 0x10
    }; // Size: 0x18

    class SubActionGunFire : public chainsaw::HelicopterFlightPlanAction::SubActionBase {
    public:
        chainsaw::HelicopterFireTarget* FireTarget; // 0x10
        bool RequireAimFitAll; // 0x18
        bool NotFireWhenAimingRocket; // 0x19
        char pad_1a[0x2];
        float HelicopterSpeedLimit; // 0x1c
        via::Range ReticleUpTime; // 0x20
    }; // Size: 0x38

    class SubActionRocketFire : public chainsaw::HelicopterFlightPlanAction::SubActionBase {
    public:
        chainsaw::HelicopterFireTarget* FireTarget; // 0x10
        System::Collections::Generic::List_1_chainsaw::HelicopterWeaponFireCommand_* FireCommands; // 0x18
        float FireInterval; // 0x20
        float HelicopterSpeedLimit; // 0x24
    }; // Size: 0x28

    class SubActionRocketConsume : public chainsaw::HelicopterFlightPlanAction::SubActionBase {
    public:
        int32_t Slot; // 0x10
    }; // Size: 0x14

    class SubActionFlightSpecOverwrite : public chainsaw::HelicopterFlightPlanAction::SubActionBase {
    public:
        chainsaw::HelicopterFlightPlanAction::AISpecOverwrite* AISpecOverwrite; // 0x10
    }; // Size: 0x18

    class SubActionType__ {
    }; // Size: 0x0

    class FinishMode__ {
    }; // Size: 0x0

    class RocketSlotFlag__ {
    }; // Size: 0x0

    class FinishMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SubActionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RocketSlotFlag : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::HelicopterFlightPathUserdata* FlightCourse; // 0x10
    int32_t SaveNodeID; // 0x18
    int32_t MoveMode; // 0x1c
    chainsaw::HelicopterFlightPlanAction::SubActionContainer__* SubActions; // 0x20
}; // Size: 0x28
#pragma pack(pop)
