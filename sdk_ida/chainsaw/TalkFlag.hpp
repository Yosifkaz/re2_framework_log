#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::CharacterTalkOptionHolder;
class chainsaw::TalkFlagCondition;
#pragma pack(push, 1)
class chainsaw::TalkFlag : public chainsaw::AppObjectBase {
public:
    int32_t _Key; // 0x10
    bool _IsCallSpeech; // 0x14
    char pad_15[0x3];
    chainsaw::CharacterTalkOptionHolder* _Option; // 0x18
    bool _IsRejectTimer; // 0x20
    char pad_21[0x3];
    int32_t _CharacterID; // 0x24
    chainsaw::TalkFlagCondition* _Flags; // 0x28
    int32_t _RejectTime; // 0x30
    int32_t _CheckType; // 0x34
}; // Size: 0x38
#pragma pack(pop)
