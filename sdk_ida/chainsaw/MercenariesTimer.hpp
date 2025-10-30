#pragma once
#include ".\AppObjectBase.hpp"
class via::threading::SimpleReaderWriterLock;
class System::Collections::Generic::List_1_chainsaw::MercenariesTimer::AddTimeInfo_;
class _SimultaneousDefeatTimeBonusParam__;
class SetFlagTimeParam__;
class AlertTimeParam__;
#pragma pack(push, 1)
class chainsaw::MercenariesTimer : public chainsaw::AppObjectBase {
public:
    class AddTimeInfo : public chainsaw::AppObjectBase {
    public:
        float _Time_k__BackingField; // 0x10
        float _Rate_k__BackingField; // 0x14
        float _BonusTime_k__BackingField; // 0x18
        float _UniqueEnemyBonusTime_k__BackingField; // 0x1c
    }; // Size: 0x20

    class AddTimeInfo__ {
    }; // Size: 0x0

    bool _IsBusy; // 0x10
    bool _IsTimeOut; // 0x11
    char pad_12[0x2];
    float _Timer; // 0x14
    float _RemainTimer; // 0x18
    float _LastAddedTime; // 0x1c
    System::Collections::Generic::List_1_chainsaw::MercenariesTimer::AddTimeInfo_* _AddRemainTimeList; // 0x20
    via::threading::SimpleReaderWriterLock* _LockAddRemainTimeList; // 0x28
    chainsaw::MercenariesTimerUserData::_SimultaneousDefeatTimeBonusParam__* _SimultaneousDefeatTimeBonusParams; // 0x30
    chainsaw::MercenariesTimerUserData::AlertTimeParam__* _AlertTimeParams; // 0x38
    chainsaw::MercenariesTimerUserData::SetFlagTimeParam__* _SetFlagTimeParams; // 0x40
    bool _IsGrace; // 0x48
    char pad_49[0x3];
    float _GraceTimer; // 0x4c
    int32_t _GraceNum; // 0x50
    float _AlertStartTimer; // 0x54
    float _AlertEndTimer; // 0x58
    int32_t _AlertType; // 0x5c
    int32_t _SetFlagParamsIndex; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)
