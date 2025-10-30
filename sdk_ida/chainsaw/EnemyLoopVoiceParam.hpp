#pragma once
#include "..\System\Guid.hpp"
#include "..\via\Range.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class System::Collections::Generic::List_1_chainsaw::EnemyLoopVoiceKeyNameListParam_;
class System::Collections::Generic::List_1_System::Guid_;
class chainsaw::character::ActionCategory__;
#pragma pack(push, 1)
class chainsaw::EnemyLoopVoiceParam : public chainsaw::AppObjectBase {
public:
    System::String* _KeyName; // 0x10
    System::Collections::Generic::List_1_chainsaw::EnemyLoopVoiceKeyNameListParam_* _KeyNameList; // 0x18
    bool _NotPlayLoopVoice; // 0x20
    bool _EnableKeyNameList; // 0x21
    char pad_22[0x6];
    System::Guid _LoopStart; // 0x28
    System::Guid _LoopEnd2; // 0x48
    via::Range _DelayTime; // 0x68
}; // Size: 0x80
#pragma pack(pop)
