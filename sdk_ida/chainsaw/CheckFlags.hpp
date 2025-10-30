#pragma once
#include ".\CheckCanCall.hpp"
class chainsaw::FlagCondition;
#pragma pack(push, 1)
class chainsaw::CheckFlags : public chainsaw::CheckCanCall {
public:
    chainsaw::FlagCondition* _Flags; // 0x10
}; // Size: 0x18
#pragma pack(pop)
