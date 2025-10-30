#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerDefine : public via::clr::ManagedObject {
public:
    class DeadType__ {
    }; // Size: 0x0

    class FsmLayerID : public via::clr::ManagedObject {
    }; // Size: 0x10

    class ActingType__ {
    }; // Size: 0x0

    class MotionBankTypeBit__ {
    }; // Size: 0x0

    class State__ {
    }; // Size: 0x0

    class RestrictionType__ {
    }; // Size: 0x0

    class CompulsionType__ {
    }; // Size: 0x0

    class DemoEndAction__ {
    }; // Size: 0x0

    class TalkActingType__ {
    }; // Size: 0x0

    class CliffJumpOrderType__ {
    }; // Size: 0x0

    class MeleeAttackType__ {
    }; // Size: 0x0

    class StepButtonActionType__ {
    }; // Size: 0x0

    class DamageDirection__ {
    }; // Size: 0x0

    class DamageType__ {
    }; // Size: 0x0

    class SituationType__ {
    }; // Size: 0x0

    class FatalType__ {
    }; // Size: 0x0

    class RunType__ {
    }; // Size: 0x0

    class WirelessCallState__ {
    }; // Size: 0x0

    class GmLantanState__ {
    }; // Size: 0x0

    class ActingZoneType__ {
    }; // Size: 0x0

    class AimAssistType__ {
    }; // Size: 0x0

    class AdaptiveFeedBackControlMode__ {
    }; // Size: 0x0

    class ParryInfoType__ {
    }; // Size: 0x0

    class ActingType : public System::Enum {
    public:
        uint64_t value__; // 0x10
    }; // Size: 0x18

    class RestrictionType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class State : public System::Enum {
    public:
        uint64_t value__; // 0x10
    }; // Size: 0x18

    class FatalType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ActingZoneType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DemoEndAction : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MeleeAttackType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class StepButtonActionType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class TalkActingType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CompulsionType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class DamageType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class AdaptiveFeedBackControlMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CliffJumpOrderType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class SituationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AimAssistType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ParryInfoType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class WirelessCallState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class GmLantanState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DeadType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class MotionBankTypeBit : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class SkipID : public via::clr::ManagedObject {
    }; // Size: 0x10

    class RequestSetID : public via::clr::ManagedObject {
    }; // Size: 0x10

    class DamageDirection : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class RunType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
