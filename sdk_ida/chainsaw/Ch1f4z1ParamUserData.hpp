#pragma once
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include ".\EnemyCommonParamUserData.hpp"
class chainsaw::FootLockDriverUserData;
class System::String;
class System::Collections::Generic::List_1_chainsaw::character::ch1f4z1::DevStretchJoint_;
#pragma pack(push, 1)
class chainsaw::Ch1f4z1ParamUserData : public chainsaw::EnemyCommonParamUserData {
public:
    bool _AutoFootLockEnable; // 0x1b0
    char pad_1b1[0x7];
    chainsaw::FootLockDriverUserData* _FootLockDriverUserData; // 0x1b8
    float _LudderAttackTime; // 0x1c0
    float _Catch1FCoolTime; // 0x1c4
    float _TimeOver1FTime; // 0x1c8
    float _TimeOver1FTimeSub; // 0x1cc
    float _AttackScissors2HeadBankingRate; // 0x1d0
    float _AttackStrike2F2LR; // 0x1d4
    float _AttackStrike2F2LR_Distance; // 0x1d8
    via::Range _AttackStrike2F2LR_Angle; // 0x1dc
    char pad_1f4[0xc];
    float _WeakPointScale; // 0x200
    int32_t _WeakDownDamage; // 0x204
    float _DownTime; // 0x208
    char pad_20c[0x4];
    System::Collections::Generic::List_1_chainsaw::character::ch1f4z1::DevStretchJoint_* _StretchJointList; // 0x210
    float _MoveSpeedRateMaxTime; // 0x218
    float _MoveSpeedRate; // 0x21c
    float _MoveSpeedRate2F; // 0x220
    char pad_224[0xc];
}; // Size: 0x230
#pragma pack(pop)
