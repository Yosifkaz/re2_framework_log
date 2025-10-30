#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::SoundDetectionTableUserData::Data_;
class System::Collections::Generic::List_1_chainsaw::SoundDetectionTableUserData::Data_;
#pragma pack(push, 1)
class chainsaw::SoundDetectionTableUserData : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        uint32_t _Key; // 0x10
        int32_t _Type; // 0x14
    }; // Size: 0x18

    class Data__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::SoundDetectionTableUserData::Data_* _Table; // 0x20
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::SoundDetectionTableUserData::Data_* _TableDict; // 0x28
}; // Size: 0x30
#pragma pack(pop)
