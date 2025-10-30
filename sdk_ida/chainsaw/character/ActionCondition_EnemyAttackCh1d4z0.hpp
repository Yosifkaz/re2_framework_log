#pragma once
#include "..\AppObjectBase.hpp"
#include "..\..\System\Nullable_1_System\Single_.hpp"
#include "..\..\via\Range.hpp"
#include "..\..\System\Nullable_1_System\Boolean_.hpp"
#include ".\ActionCondition_PositionPrediction.hpp"
class System::Collections::Generic::List_1_chainsaw::character::ActionCondition_EnemyAttackCh1d4z0::DivideRange_14695981039346656037;
#pragma pack(push, 1)
class chainsaw::character::ActionCondition_EnemyAttackCh1d4z0 : public chainsaw::character::ActionCondition_PositionPrediction {
public:
    class DivideRange : public chainsaw::AppObjectBase {
    public:
        via::Range _AngleRad; // 0x10
        System::Nullable_1_System::Single_ _DistancePredictionTime; // 0x28
        char pad_40[0x8];
    }; // Size: 0x48

    class DivideRange__ {
    }; // Size: 0x0

    System::Nullable_1_System::Single_ _ActionInterval; // 0xa8
    System::Nullable_1_System::Boolean_ _RunningStatus; // 0xc0
    char pad_d2[0x2];
}; // Size: 0xd4
#pragma pack(pop)
