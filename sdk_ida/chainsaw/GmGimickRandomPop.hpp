#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::ContextID_;
#pragma pack(push, 1)
class chainsaw::GmGimickRandomPop : public chainsaw::GmBase {
public:
    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::ContextID_* _ContextIDList; // 0x80
    System::Collections::Generic::List_1_chainsaw::ContextID_* _GimmickList; // 0x88
    int32_t _No; // 0x90
    int32_t _Step; // 0x94
}; // Size: 0x98
#pragma pack(pop)
