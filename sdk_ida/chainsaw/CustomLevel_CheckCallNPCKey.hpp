#pragma once
#include ".\AppBehaviorBase.hpp"
class Param;
class System::String;
class Param;
#pragma pack(push, 1)
class chainsaw::CustomLevel_CheckCallNPCKey : public chainsaw::AppBehaviorBase {
public:
    System::String* _CheckFlagKey; // 0x50
    System::String* _SetFlagKey; // 0x58
    chainsaw::CheckFlagSettings::Param* _CkFlag; // 0x60
    chainsaw::SetFlagSettings::Param* _SetFlag; // 0x68
}; // Size: 0x70
#pragma pack(pop)
