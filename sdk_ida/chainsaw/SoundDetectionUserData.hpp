#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::SoundDetectionUserData::Param_;
class System::Collections::Generic::Dictionary_2_System::Single_chainsaw::SoundDetectionUserData::Param_;
class System::Collections::Generic::Dictionary_2_chainsaw::SoundDetectionType_chainsaw::SoundDetectionUserData::_3045706495432512055;
#pragma pack(push, 1)
class chainsaw::SoundDetectionUserData : public chainsaw::AppUserdataBase {
public:
    class Param : public chainsaw::AppObjectBase {
    public:
        int32_t Type; // 0x10
        float Radius; // 0x14
        float Height; // 0x18
        float Volume; // 0x1c
        float SubVolumePerSec; // 0x20
    }; // Size: 0x24

    class Param__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::SoundDetectionUserData::Param_* ParamList; // 0x20
    System::Collections::Generic::Dictionary_2_chainsaw::SoundDetectionType_chainsaw::SoundDetectionUserData::_3045706495432512055* ParamDict; // 0x28
    System::Collections::Generic::Dictionary_2_System::Single_chainsaw::SoundDetectionUserData::Param_* ParamDict_Volume; // 0x30
}; // Size: 0x38
#pragma pack(pop)
