#pragma once
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::CharacterKindID_;
class System::Collections::Generic::List_1_System::Boolean_;
class chainsaw::collision::GimmickSensorUserData;
class chainsaw::GmDrillTrap_cp11;
class System::Action_1_System::Single_;
#pragma pack(push, 1)
class chainsaw::GimmickSubSpeedUpDrill_cp11 : public chainsaw::AppBehaviorBase {
public:
    class Param : public chainsaw::AppObjectBase {
    public:
        int32_t CollID; // 0x10
        float SetPosZ; // 0x14
        System::Collections::Generic::List_1_chainsaw::CharacterKindID_* KindIDList; // 0x18
        bool IsFinished; // 0x20
        char pad_21[0x7];
        System::Collections::Generic::List_1_System::Boolean_* HitedList; // 0x28
    }; // Size: 0x30

    class Param__ {
    }; // Size: 0x0

    class Work : public chainsaw::AppObjectBase {
    public:
        bool IsMove; // 0x10
        char pad_11[0x3];
        float TargetPosZ; // 0x14
        float SpeedPerSec; // 0x18
    }; // Size: 0x1c

    class __c__DisplayClass15_0 {
    public:
        char pad_0[0x10];
        chainsaw::collision::GimmickSensorUserData* userdata; // 0x10
    }; // Size: 0x18

    float _SpeedUpSec; // 0x50
    char pad_54[0x4];
    chainsaw::GimmickSubSpeedUpDrill_cp11::Param__* _Param; // 0x58
    chainsaw::GmDrillTrap_cp11* _Owner; // 0x60
    System::Action_1_System::Single_* _OnHitCol; // 0x68
}; // Size: 0x70
#pragma pack(pop)
