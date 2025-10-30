#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class share::QualityPerformanceControllable;
class System::String;
class System::Collections::Generic::LinkedList_1_share::QualityPerformanceBalancer::ControlTarget_;
class System::Collections::Generic::LinkedListNode_1_share::QualityPerformanceBalancer::ControlTarget_;
#pragma pack(push, 1)
class share::QualityPerformanceBalancer : public via::clr::ManagedObject {
public:
    class ControlTarget : public via::clr::ManagedObject {
    public:
        share::QualityPerformanceControllable* Target; // 0x10
        int32_t Rank; // 0x18
        char pad_1c[0x4];
        System::String* Name; // 0x20
    }; // Size: 0x28

    class ControlTarget__ {
    }; // Size: 0x0

    class NullControl : public via::clr::ManagedObject {
    }; // Size: 0x10

    class PauseReason__ {
    }; // Size: 0x0

    class PauseReason : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _OnWork_k__BackingField; // 0x10
    char pad_11[0x3];
    int32_t _TimeOverComboCount_k__BackingField; // 0x14
    int32_t _TimeUnderComboCount_k__BackingField; // 0x18
    int32_t _CurrentPauseReason_k__BackingField; // 0x1c
    float SpeedUpBorder; // 0x20
    float QualityUpBorder; // 0x24
    int32_t QualityChangeComboThreshold; // 0x28
    char pad_2c[0x4];
    System::Collections::Generic::LinkedList_1_share::QualityPerformanceBalancer::ControlTarget_* ControlTargetList; // 0x30
    System::Collections::Generic::LinkedListNode_1_share::QualityPerformanceBalancer::ControlTarget_* CurrentControlTarget; // 0x38
    share::QualityPerformanceBalancer::NullControl* NullControlTarget; // 0x40
}; // Size: 0x48
#pragma pack(pop)
