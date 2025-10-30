#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::PhonemeSequenceChannel__;
#pragma pack(push, 1)
class chainsaw::PhonemeSequence : public chainsaw::AppObjectBase {
public:
    uint32_t _SoundID; // 0x10
    char pad_14[0x4];
    chainsaw::PhonemeSequenceChannel__* _Channel; // 0x18
}; // Size: 0x20
#pragma pack(pop)
