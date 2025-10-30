#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::PhonemeSequenceTableUserData;
class chainsaw::PhonemeSequencePlayer;
#pragma pack(push, 1)
class chainsaw::FacialControllerBase : public chainsaw::AppBehaviorBase {
public:
    chainsaw::PhonemeSequenceTableUserData* _PhonemeSequenceTableUserData; // 0x50
    chainsaw::PhonemeSequencePlayer* _CurrentPhonemePlayer; // 0x58
    int32_t _CurrentPhoneme; // 0x60
    int32_t _PreviousPhoneme; // 0x64
}; // Size: 0x68
#pragma pack(pop)
