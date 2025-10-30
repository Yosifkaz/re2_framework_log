#pragma once
#include ".\MiniDemoHelperFsmCondition_Base.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::MiniDemoHelperFsmCondition_CheckFlag : public chainsaw::MiniDemoHelperFsmCondition_Base {
public:
    System::String* CheckFlagKey; // 0x38
}; // Size: 0x40
#pragma pack(pop)
