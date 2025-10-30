#pragma once
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class chainsaw::character::ch1fcz0::SceFlagGranadeFireParam;
#pragma pack(push, 1)
class chainsaw::character::ch1fcz0::SceFlagGranadeFireWork : public chainsaw::AppObjectBase {
public:
    class RnoState__ {
    }; // Size: 0x0

    class RnoState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Cnt; // 0x10
    float _IntervalTimer; // 0x14
    chainsaw::character::ch1fcz0::SceFlagGranadeFireParam* _Param; // 0x18
    int32_t _Rno; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
