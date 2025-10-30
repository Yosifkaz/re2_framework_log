#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::PhonemeSequenceData;
#pragma pack(push, 1)
class chainsaw::PhonemeSequenceDataUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::PhonemeSequenceData* _PhonemeSequenceData; // 0x20
}; // Size: 0x28
#pragma pack(pop)
