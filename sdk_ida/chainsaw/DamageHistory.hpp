#pragma once
#include ".\AppObjectBase.hpp"
class DamageInfo;
class System::Action_1_chainsaw::HitController::DamageInfo_;
class via::threading::SimpleReaderWriterLock;
class System::Collections::Generic::List_1_chainsaw::DamageHistory::DamageHistoryWork_;
class chainsaw::Timer;
class System::Collections::Generic::List_1_chainsaw::DamageHistory::DamageRequestInfo_;
#pragma pack(push, 1)
class chainsaw::DamageHistory : public chainsaw::AppObjectBase {
public:
    class DamageHistoryWork : public chainsaw::AppObjectBase {
    public:
        chainsaw::HitController::DamageInfo* _DamageInfo; // 0x10
        float _Timer; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class DamageHistoryWork__ {
    }; // Size: 0x0

    class DamageRequestInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::HitController::DamageInfo* _DamageInfo; // 0x10
        System::Action_1_chainsaw::HitController::DamageInfo_* _OnAccept; // 0x18
        System::Action_1_chainsaw::HitController::DamageInfo_* _OnDeny; // 0x20
    }; // Size: 0x28

    class DamageRequestInfo__ {
    }; // Size: 0x0

    class DamageHistorySetting : public chainsaw::AppObjectBase {
    public:
        int32_t _MaxWorks; // 0x10
        float _DamageRequestCoolTime; // 0x14
        float _DamageHistoryTime; // 0x18
    }; // Size: 0x1c

    class __c__DisplayClass14_0 {
    public:
        char pad_0[0x10];
        chainsaw::DamageHistory::DamageRequestInfo* info; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass15_0 {
    public:
        char pad_0[0x10];
        float elapsedSecond; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::DamageHistory::DamageHistoryWork_* _Works; // 0x10
    System::Collections::Generic::List_1_chainsaw::DamageHistory::DamageRequestInfo_* _RequestList; // 0x18
    chainsaw::DamageHistory::DamageHistorySetting* _Setting; // 0x20
    chainsaw::Timer* _RequestCoolTimer; // 0x28
    via::threading::SimpleReaderWriterLock* _ListLock; // 0x30
}; // Size: 0x38
#pragma pack(pop)
