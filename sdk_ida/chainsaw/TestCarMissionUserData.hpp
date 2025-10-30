#pragma once
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_System::Single_;
#pragma pack(push, 1)
class chainsaw::TestCarMissionUserData : public chainsaw::AppUserdataBase {
public:
    System::Collections::Generic::List_1_System::Single_* GearRatioList; // 0x20
    float GearRatioFinal; // 0x28
    float ClutchFriction; // 0x2c
}; // Size: 0x30
#pragma pack(pop)
