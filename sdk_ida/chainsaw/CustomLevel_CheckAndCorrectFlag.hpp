#pragma once
#include ".\AppBehaviorBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::CustomLevel_CheckAndCorrectFlag : public chainsaw::AppBehaviorBase {
public:
    System::String* _CheckFlagKey; // 0x50
    System::String* _SetFlagKey; // 0x58
}; // Size: 0x60
#pragma pack(pop)
