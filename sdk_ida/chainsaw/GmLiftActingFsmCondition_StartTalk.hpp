#pragma once
#include ".\GmLiftActingFsmCondition_Base.hpp"
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::GmLiftActingFsmCondition_StartTalk : public chainsaw::GmLiftActingFsmCondition_Base {
public:
    chainsaw::Timer* _TalkStartTimer; // 0x38
}; // Size: 0x40
#pragma pack(pop)
