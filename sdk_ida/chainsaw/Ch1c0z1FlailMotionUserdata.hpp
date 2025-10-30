#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_chainsaw::Ch1c0z1FlailMotionUserdata::MotionData_;
class System::Collections::Generic::List_1_chainsaw::Ch1c0z1FlailMotionUserdata::BankData_;
class System::Collections::Generic::IReadOnlyDictionary_2_System::ValueTuple_3_System::UInt32_System::UInt32_Sys6962047183540175436;
#pragma pack(push, 1)
class chainsaw::Ch1c0z1FlailMotionUserdata : public chainsaw::AppUserdataBase {
public:
    class MotionData : public via::clr::ManagedObject {
    public:
        uint32_t _MotionID; // 0x10
        float _ChainBlendRate; // 0x14
    }; // Size: 0x18

    class MotionData__ {
    }; // Size: 0x0

    class BankData : public via::clr::ManagedObject {
    public:
        uint32_t _BankID; // 0x10
        uint32_t _BankType; // 0x14
        System::Collections::Generic::List_1_chainsaw::Ch1c0z1FlailMotionUserdata::MotionData_* _MotionDatas; // 0x18
    }; // Size: 0x20

    class BankData__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::Ch1c0z1FlailMotionUserdata::BankData_* _BankDatas; // 0x20
    float _ChainBlendRateTransitionSec; // 0x28
    float _ChainBlendRateFromGrappleTransitionSec; // 0x2c
    System::Collections::Generic::IReadOnlyDictionary_2_System::ValueTuple_3_System::UInt32_System::UInt32_Sys6962047183540175436* _FlailMotionDatas_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)
