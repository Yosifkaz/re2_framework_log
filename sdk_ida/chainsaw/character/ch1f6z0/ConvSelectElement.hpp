#pragma once
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class chainsaw::FlagConditionStrict;
class System::String;
#pragma pack(push, 1)
class chainsaw::character::ch1f6z0::ConvSelectElement : public chainsaw::AppObjectBase {
public:
    class CompareType__ {
    }; // Size: 0x0

    class CompareType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _ShouldCheckAngry; // 0x10
    bool _IsAngry; // 0x11
    bool _ShouldCheckVital; // 0x12
    char pad_13[0x1];
    int32_t _Vital; // 0x14
    int32_t _CompareType; // 0x18
    bool _ShouldCheckAttackHit; // 0x1c
    bool _HasAttackHit; // 0x1d
    bool _ShouldCheckFlagCondition; // 0x1e
    char pad_1f[0x1];
    chainsaw::FlagConditionStrict* _FlagCondition; // 0x20
    System::String* _Keyword; // 0x28
}; // Size: 0x30
#pragma pack(pop)
