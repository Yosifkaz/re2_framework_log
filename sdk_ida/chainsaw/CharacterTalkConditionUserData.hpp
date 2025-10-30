#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::OrderTalkGroup__;
class chainsaw::AnswerTalkGroup__;
#pragma pack(push, 1)
class chainsaw::CharacterTalkConditionUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::OrderTalkGroup__* _OrderTalkGroup; // 0x20
    chainsaw::AnswerTalkGroup__* _AnswerTalkGroup; // 0x28
}; // Size: 0x30
#pragma pack(pop)
