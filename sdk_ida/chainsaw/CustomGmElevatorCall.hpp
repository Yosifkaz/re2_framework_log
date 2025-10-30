#pragma once
#include ".\AppBehaviorBase.hpp"
class System::String;
class chainsaw::GmElevator;
class Param;
#pragma pack(push, 1)
class chainsaw::CustomGmElevatorCall : public chainsaw::AppBehaviorBase {
public:
    System::String* _CkFlagKey; // 0x50
    chainsaw::GmElevator* _Elev; // 0x58
    chainsaw::CheckFlagSettings::Param* _CkFlagCall; // 0x60
    int32_t _Rno; // 0x68
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
