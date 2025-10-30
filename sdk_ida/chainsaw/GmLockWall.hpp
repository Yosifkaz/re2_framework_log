#pragma once
#include ".\GmBase.hpp"
#include ".\AppObjectBase.hpp"
class via::threading::SimpleReaderWriterLock;
class chainsaw::GmLockWallUserdata;
class chainsaw::HitController;
class chainsaw::GmLockWall;
class chainsaw::PortrayalSettings;
class BreakParam;
class System::Collections::Generic::List_1_chainsaw::GmLockWall::DamageInfo_;
#pragma pack(push, 1)
class chainsaw::GmLockWall : public chainsaw::GmBase {
public:
    class DamageInfo : public chainsaw::AppObjectBase {
    public:
        int32_t Damage; // 0x10
        uint32_t AttackId; // 0x14
        float Timer; // 0x18
    }; // Size: 0x1c

    class DamageInfo__ {
    }; // Size: 0x0

    class __c__DisplayClass19_0 {
    public:
        char pad_0[0x10];
        int32_t i; // 0x10
        char pad_14[0x4];
        chainsaw::GmLockWall* __4__this; // 0x18
    }; // Size: 0x20

    chainsaw::GmLockWallUserdata* _UserData; // 0x80
    chainsaw::GmLockWallUserdata::BreakParam* _CurrBreakParam; // 0x88
    chainsaw::HitController* _HitController; // 0x90
    System::Collections::Generic::List_1_chainsaw::GmLockWall::DamageInfo_* _DamageRequestList; // 0x98
    via::threading::SimpleReaderWriterLock* _DamageLock; // 0xa0
    System::Collections::Generic::List_1_chainsaw::GmLockWall::DamageInfo_* _DamageInfoList; // 0xa8
    chainsaw::PortrayalSettings* _Portrayal; // 0xb0
    int32_t _CurrHitPoint; // 0xb8
    char pad_bc[0x4];
}; // Size: 0xc0
#pragma pack(pop)
