#pragma once
#include ".\AnimationControlUnitUserData.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
class SolverData;
#pragma pack(push, 1)
class chainsaw::IkHumanRetargetUserData : public chainsaw::AnimationControlUnitUserData {
public:
    class RetargetSettingTable : public via::clr::ManagedObject {
    public:
        uint32_t TableID; // 0x10
        char pad_14[0x4];
        System::String* Tag; // 0x18
        chainsaw::IkHumanRetargetUserData::RetargetSetting__* TableData; // 0x20
        bool _EnableOneTrackUpdate; // 0x28
        char pad_29[0x7];
    }; // Size: 0x30

    class RetargetSettingTable__ {
    }; // Size: 0x0

    class RetargetSetting : public via::clr::ManagedObject {
    public:
        int32_t _TargetType; // 0x10
        int32_t _SolverType; // 0x14
        chainsaw::IkHumanRetargetSolver::SolverData* _SolverData; // 0x18
        System::String* _SourceJointName; // 0x20
        uint32_t _SourceJointNameHash; // 0x28
        char pad_2c[0x4];
        System::String* _TargetJointName; // 0x30
        uint32_t _TargetJointNameHash; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class RetargetSetting__ {
    }; // Size: 0x0

    chainsaw::IkHumanRetargetUserData::RetargetSettingTable__* RetargetSettingTables; // 0x20
}; // Size: 0x28
#pragma pack(pop)
