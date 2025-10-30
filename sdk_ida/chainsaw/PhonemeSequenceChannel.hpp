#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::PhonemeSequenceKeyframe__;
#pragma pack(push, 1)
class chainsaw::PhonemeSequenceChannel : public chainsaw::AppObjectBase {
public:
    int32_t _Mnemonic; // 0x10
    char pad_14[0x4];
    chainsaw::PhonemeSequenceKeyframe__* _KeyframeList; // 0x18
}; // Size: 0x20
#pragma pack(pop)
