#pragma once
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::PhonemeSequenceData_;
class chainsaw::PhonemeSequenceData__;
class chainsaw::PhonemeSequenceDataUserData__;
#pragma pack(push, 1)
class chainsaw::PhonemeSequenceTableUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::PhonemeSequenceDataUserData__* _PhonemeSequenceDataUserDatas; // 0x20
    chainsaw::PhonemeSequenceData__* _PhonemeSequenceDataList; // 0x28
    bool _Initialized; // 0x30
    char pad_31[0x7];
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::PhonemeSequenceData_* _SoundIdPhonemeSequenceDataDict; // 0x38
}; // Size: 0x40
#pragma pack(pop)
