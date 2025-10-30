#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::StageIdentifier_;
#pragma pack(push, 1)
class chainsaw::DialogSessionCheckEnemiesiInStage : public chainsaw::AppObjectBase {
public:
    class LogicType__ {
    }; // Size: 0x0

    class LogicType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::StageIdentifier_* _StageIdentity; // 0x10
    bool _IsJudgeArea; // 0x18
    char pad_19[0x3];
    int32_t _Count; // 0x1c
    bool _IsDeadCount; // 0x20
    char pad_21[0x3];
    int32_t _Type; // 0x24
}; // Size: 0x28
#pragma pack(pop)
