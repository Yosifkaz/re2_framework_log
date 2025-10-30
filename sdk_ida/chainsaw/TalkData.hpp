#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_System::Guid_;
#pragma pack(push, 1)
class chainsaw::TalkData : public chainsaw::AppObjectBase {
public:
    class EntryCondition__ {
    }; // Size: 0x0

    class SituationFlag__ {
    }; // Size: 0x0

    class EntryCondition : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SituationFlag : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _Enable; // 0x10
    char pad_11[0x7];
    System::Collections::Generic::List_1_System::Guid_* _TalkMessageIDs; // 0x18
    float _Priority; // 0x20
    int32_t _Condition; // 0x24
    int32_t _Situation; // 0x28
    bool _IsUseGrowthDelayTime; // 0x2c
    bool _CalledOnce; // 0x2d
    char pad_2e[0x2];
    uint32_t _CheckBits; // 0x30
    char pad_34[0x4];
}; // Size: 0x38
#pragma pack(pop)
