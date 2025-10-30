#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_System::String_;
class System::String;
class System::Collections::Generic::List_1_chainsaw::FootLockDriverUserData::DisableBank_;
#pragma pack(push, 1)
class chainsaw::FootLockDriverUserData : public chainsaw::AppUserdataBase {
public:
    class CheckMotionListData : public chainsaw::AppObjectBase {
    public:
        uint32_t _MotionId; // 0x10
        char pad_14[0x4];
        System::String* _Comment; // 0x18
    }; // Size: 0x20

    class CheckMotionListData__ {
    }; // Size: 0x0

    class DisableBank : public chainsaw::AppObjectBase {
    public:
        uint32_t _BankId; // 0x10
        int32_t _BankType; // 0x14
        bool _IsCheckMotionId; // 0x18
        char pad_19[0x7];
        chainsaw::FootLockDriverUserData::CheckMotionListData__* _MotionListData; // 0x20
    }; // Size: 0x28

    class DisableBank__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_System::String_* _FootJointList; // 0x20
    float _FootHeightThreshold; // 0x28
    float _FootSpeedThreshold; // 0x2c
    float _RootSpeedThreshold; // 0x30
    bool _IsDisableByMotionList; // 0x34
    char pad_35[0x3];
    System::Collections::Generic::List_1_chainsaw::FootLockDriverUserData::DisableBank_* _DisableBankList; // 0x38
}; // Size: 0x40
#pragma pack(pop)
