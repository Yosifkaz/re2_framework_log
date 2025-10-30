#pragma once
#include ".\TalkGroupBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
class chainsaw::OrderTalkData__;
class chainsaw::CharacterKindID__;
#pragma pack(push, 1)
class chainsaw::OrderTalkGroup : public chainsaw::TalkGroupBase {
public:
    class InterruptLevel__ {
    }; // Size: 0x0

    class InterruptLevel : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* _AnswerGroupName; // 0x28
    int32_t _CoolTime; // 0x30
    bool _IsResetCoolTime; // 0x34
    char pad_35[0x3];
    chainsaw::OrderTalkData__* _OrderTalkDatas; // 0x38
    bool _WaitUntilPossible; // 0x40
    bool _IsPatnerSafe; // 0x41
    bool _IsForceCall; // 0x42
    char pad_43[0x1];
    int32_t _Interrupt; // 0x44
    uint32_t _IgnoreCondition; // 0x48
    char pad_4c[0x4];
    chainsaw::CharacterKindID__* _CancelOnDamagedPlayer; // 0x50
}; // Size: 0x58
#pragma pack(pop)
