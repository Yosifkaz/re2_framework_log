#pragma once
#include "..\AppObjectBase.hpp"
#include "..\..\System\Nullable_1_System\Single_.hpp"
#include "..\..\System\Nullable_1_via\Range_.hpp"
#include ".\ActionCondition_PositionPrediction.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::character::ActionCondition_EnemyAttackCh4fa : public chainsaw::character::ActionCondition_PositionPrediction {
public:
    class CommonIntervalData : public chainsaw::AppObjectBase {
    public:
        bool _Enabled; // 0x10
        char pad_11[0x7];
        chainsaw::NameHash* _NameHash; // 0x18
        float _Interval; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    bool _IsGroupCondition; // 0xa8
    char pad_a9[0x3];
    System::Nullable_1_System::Single_ _ActionInterval; // 0xac
    System::Nullable_1_via::Range_ _SimpleDistanceRange; // 0xc4
}; // Size: 0xf0
#pragma pack(pop)
