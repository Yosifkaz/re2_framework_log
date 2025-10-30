#pragma once
#include "..\..\via\Range.hpp"
#include "..\AppObjectBase.hpp"
#include "..\..\System\Nullable_1_System\Single_.hpp"
#include "..\..\System\Enum.hpp"
#include "..\..\System\Nullable_1_via\Range_.hpp"
#include "..\..\System\Nullable_1_System\Boolean_.hpp"
#include ".\ActionCondition_PositionPrediction.hpp"
class System::Collections::Generic::List_1_chainsaw::character::ActionCondition_EnemyAttackCh4fbz0::DivideRange_14695981039346656037;
#pragma pack(push, 1)
class chainsaw::character::ActionCondition_EnemyAttackCh4fbz0 : public chainsaw::character::ActionCondition_PositionPrediction {
public:
    class DivideRange : public chainsaw::AppObjectBase {
    public:
        via::Range _AngleRad; // 0x10
        System::Nullable_1_System::Single_ _DistancePredictionTime; // 0x28
        char pad_40[0x8];
    }; // Size: 0x48

    class DivideRange__ {
    }; // Size: 0x0

    class MoveStatusType__ {
    }; // Size: 0x0

    class MoveStatusType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Nullable_1_System::Single_ _ActionInterval; // 0xa8
    System::Nullable_1_via::Range_ _SimpleDistanceRange; // 0xc0
    char pad_ec[0x4];
    System::Nullable_1_System::Boolean_ _TargetDanger; // 0xf0
    char pad_102[0x8];
}; // Size: 0x10a
#pragma pack(pop)
