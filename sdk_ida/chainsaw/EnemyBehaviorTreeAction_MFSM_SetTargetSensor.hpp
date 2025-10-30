#pragma once
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::TargetSensor;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_SetTargetSensor : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class Setting : public via::clr::ManagedObject {
    public:
        int32_t _SensorKind; // 0x10
        bool _Value; // 0x14
        char pad_15[0x3];
        int32_t _Timing; // 0x18
    }; // Size: 0x1c

    class Setting__ {
    }; // Size: 0x0

    class Timing__ {
    }; // Size: 0x0

    class Timing : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::EnemyBehaviorTreeAction_MFSM_SetTargetSensor::Setting__* _Settings; // 0x28
    chainsaw::TargetSensor* _TargetSensor_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)
