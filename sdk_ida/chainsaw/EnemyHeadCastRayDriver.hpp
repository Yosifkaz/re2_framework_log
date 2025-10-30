#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\CharacterHeadDriver.hpp"
class System::Collections::Generic::Dictionary_2_System::String_chainsaw::EnemyHeadCastRayDriver::Work_;
class chainsaw::EnemyBodyUpdater;
class System::Collections::Generic::Dictionary_2_System::String_System::Boolean_;
class chainsaw::AsyncCastRay;
class System::Collections::Generic::Dictionary_2_System::String_chainsaw::EnemyHeadCastRayDriver::CastRayReport_14695981039346656037;
#pragma pack(push, 1)
class chainsaw::EnemyHeadCastRayDriver : public chainsaw::CharacterHeadDriver {
public:
    class Work : public via::clr::ManagedObject {
    public:
        chainsaw::EnemyBodyUpdater* _Body_k__BackingField; // 0x10
        chainsaw::AsyncCastRay* _CastRay_k__BackingField; // 0x18
        bool __IsExecution_k__BackingField; // 0x20
        bool _CastRayRequest_k__BackingField; // 0x21
        char pad_22[0x6];
    }; // Size: 0x28

    class Work__ {
    }; // Size: 0x0

    class CastRayReport : public via::clr::ManagedObject {
    public:
        float _UpdateTime_k__BackingField; // 0x10
        bool _IsHit_k__BackingField; // 0x14
        char pad_15[0xb];
        via::vec3 _StartPos_k__BackingField; // 0x20
        char pad_3c[0x4];
        via::vec3 _HitPos_k__BackingField; // 0x40
    }; // Size: 0x5c

    class CastRayReport__ {
    }; // Size: 0x0

    class TargetCheckRayWork : public chainsaw::EnemyHeadCastRayDriver::Work {
    public:
        uint32_t EmJointHash; // 0x28
        uint32_t PlJointHash; // 0x2c
        float EmOffsetY; // 0x30
        float PlOffsetY; // 0x34
    }; // Size: 0x38

    float _OperatingTime_k__BackingField; // 0x38
    char pad_3c[0x4];
    System::Collections::Generic::Dictionary_2_System::String_chainsaw::EnemyHeadCastRayDriver::Work_* _WorkList_k__BackingField; // 0x40
    System::Collections::Generic::Dictionary_2_System::String_chainsaw::EnemyHeadCastRayDriver::CastRayReport_14695981039346656037* CastRayReportList; // 0x48
    System::Collections::Generic::Dictionary_2_System::String_System::Boolean_* RequestCastRayList; // 0x50
}; // Size: 0x58
#pragma pack(pop)
