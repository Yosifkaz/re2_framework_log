#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::PhonemeSequence;
#pragma pack(push, 1)
class chainsaw::PhonemeSequenceUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::PhonemeSequence* _Sequence; // 0x20
}; // Size: 0x28
#pragma pack(pop)
