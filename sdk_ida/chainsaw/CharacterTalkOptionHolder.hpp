#pragma once
#include "..\System\Nullable_1_System\Int32_.hpp"
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\System\Nullable_1_chainsaw\TalkData\SituationFlag_.hpp"
#include "..\System\Nullable_1_chainsaw\DialogSessionEndCondition_.hpp"
class System::String;
class System::Func_2_System::Single_System::Single_;
class chainsaw::CharacterKindID__;
class System::Collections::Generic::List_1_chainsaw::CharacterTalkOptionHolder::RejectOption_;
#pragma pack(push, 1)
class chainsaw::CharacterTalkOptionHolder : public chainsaw::AppObjectBase {
public:
    class RejectOption : public chainsaw::AppObjectBase {
    public:
        int32_t _Type; // 0x10
        float _Time; // 0x14
    }; // Size: 0x18

    class RejectOption__ {
    }; // Size: 0x0

    System::Func_2_System::Single_System::Single_* _CalcDistanceSqFunc; // 0x10
    System::Nullable_1_System::Single_ _FarThresholdSq; // 0x18
    System::String* _AnswerGroup; // 0x30
    System::Nullable_1_System::Boolean_ _IsPartnerSafe; // 0x38
    char pad_4a[0x6];
    chainsaw::CharacterKindID__* _CancelOnDamagedPlayer; // 0x50
    bool _IsIgnoreSilent; // 0x58
    bool _IsIgnoreCoolTime; // 0x59
    char pad_5a[0x6];
    System::Collections::Generic::List_1_chainsaw::CharacterTalkOptionHolder::RejectOption_* _RejectOptionList; // 0x60
    uint32_t _CheckBits; // 0x68
    System::Nullable_1_System::Single_ _WaitTime; // 0x6c
}; // Size: 0x84
#pragma pack(pop)
