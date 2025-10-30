#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
class chainsaw::CheckCanCall;
class System::Action;
#pragma pack(push, 1)
class chainsaw::GmSpeechConditionData : public chainsaw::AppObjectBase {
public:
    class CheckType__ {
    }; // Size: 0x0

    class CheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _Delay; // 0x10
    char pad_14[0x4];
    System::String* _Key; // 0x18
    uint32_t _KeyHash; // 0x20
    char pad_24[0x4];
    System::String* _TriggerKey; // 0x28
    uint32_t _TriggerKeyHash; // 0x30
    bool _IsCheckStart; // 0x34
    char pad_35[0x3];
    int32_t _Type; // 0x38
    char pad_3c[0x4];
    chainsaw::CheckCanCall* _CheckProcess; // 0x40
    bool _IsSetPrecondition; // 0x48
    char pad_49[0x3];
    int32_t _StartType; // 0x4c
    chainsaw::CheckCanCall* _CheckPrecondition; // 0x50
    float _Timer; // 0x58
    char pad_5c[0x4];
    System::Action* _OnRequest; // 0x60
}; // Size: 0x68
#pragma pack(pop)
