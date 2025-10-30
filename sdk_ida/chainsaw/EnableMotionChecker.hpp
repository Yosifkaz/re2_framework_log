#pragma once
#include ".\AppObjectBase.hpp"
class System::String;
class System::Collections::Generic::List_1_chainsaw::EnableMotionChecker::EnableBank_;
#pragma pack(push, 1)
class chainsaw::EnableMotionChecker : public chainsaw::AppObjectBase {
public:
    class CheckMotionListData : public chainsaw::AppObjectBase {
    public:
        uint32_t _MotionId; // 0x10
        char pad_14[0x4];
        System::String* _Comment; // 0x18
    }; // Size: 0x20

    class CheckMotionListData__ {
    }; // Size: 0x0

    class EnableBank : public chainsaw::AppObjectBase {
    public:
        uint32_t _BankId; // 0x10
        int32_t _BankType; // 0x14
        bool _IsCheckMotionId; // 0x18
        char pad_19[0x7];
        chainsaw::EnableMotionChecker::CheckMotionListData__* _MotionListData; // 0x20
    }; // Size: 0x28

    class EnableBank__ {
    }; // Size: 0x0

    bool _IsReturnTrue; // 0x10
    char pad_11[0x7];
    System::Collections::Generic::List_1_chainsaw::EnableMotionChecker::EnableBank_* _EnableBankList; // 0x18
}; // Size: 0x20
#pragma pack(pop)
