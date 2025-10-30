#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::ScenarioFlagData : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        System::String* DataName; // 0x10
        int32_t DigitNum; // 0x18
        int32_t DigitIndex; // 0x1c
        chainsaw::ScenarioFlagData::Block__* Block; // 0x20
    }; // Size: 0x28

    class Data__ {
    }; // Size: 0x0

    class Block : public chainsaw::AppObjectBase {
    public:
        int32_t Group; // 0x10
        int32_t Num; // 0x14
        bool ReadOnly; // 0x18
        bool ResetInNewGame; // 0x19
        char pad_1a[0x2];
    }; // Size: 0x1c

    class Block__ {
    }; // Size: 0x0

    chainsaw::ScenarioFlagData::Data__* Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)
