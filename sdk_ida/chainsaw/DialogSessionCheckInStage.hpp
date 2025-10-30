#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::DialogSessionCheckInStage : public chainsaw::AppObjectBase {
public:
    class ValidType__ {
    }; // Size: 0x0

    class ValidType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::ContextID* _Target; // 0x10
    int32_t _Stage; // 0x18
    int32_t _Type; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
