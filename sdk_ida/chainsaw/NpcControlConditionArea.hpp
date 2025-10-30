#pragma once
#include ".\NpcControlConditionBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
class chainsaw::NpcTargetHolder;
class chainsaw::NpcControlAreaHolder2;
#pragma pack(push, 1)
class chainsaw::NpcControlConditionArea : public chainsaw::NpcControlConditionBase {
public:
    class TargetType__ {
    }; // Size: 0x0

    class HitType__ {
    }; // Size: 0x0

    class HitType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::NpcTargetHolder* _TargetHolder_k__BackingField; // 0x10
    chainsaw::NpcControlAreaHolder2* _AreaHolder_k__BackingField; // 0x18
    int32_t _HitType; // 0x20
    int32_t _TargetType; // 0x24
    System::String* _Key; // 0x28
    uint32_t _KeyHash; // 0x30
    char pad_34[0x4];
}; // Size: 0x38
#pragma pack(pop)
