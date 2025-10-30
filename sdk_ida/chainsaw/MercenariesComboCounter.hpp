#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::MercenariesComboUserData;
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::MercenariesComboCounter : public chainsaw::AppObjectBase {
public:
    class AcceptionState__ {
    }; // Size: 0x0

    class AcceptionState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t ComboMax; // 0x10
    char pad_14[0x4];
    chainsaw::MercenariesComboUserData* _ComboUserData; // 0x18
    int32_t _AcceptionState; // 0x20
    float _Timer; // 0x24
    int32_t _ComboCnt; // 0x28
    int32_t _MaxComboCnt; // 0x2c
    int32_t _AddEntryCnt; // 0x30
    char pad_34[0x4];
    via::threading::SimpleReaderWriterLock* _VariablesLock; // 0x38
    bool _Is_stop_nextframeTmp; // 0x40
    char pad_41[0x7];
}; // Size: 0x48
#pragma pack(pop)
