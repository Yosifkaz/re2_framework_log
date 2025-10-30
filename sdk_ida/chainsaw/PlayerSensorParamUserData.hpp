#pragma once
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_chainsaw::CharacterKindID_;
#pragma pack(push, 1)
class chainsaw::PlayerSensorParamUserData : public chainsaw::AppUserdataBase {
public:
    float _TargetLostTimeLimit; // 0x20
    char pad_24[0x4];
    System::Collections::Generic::List_1_chainsaw::CharacterKindID_* _IgnoreKindIDList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
