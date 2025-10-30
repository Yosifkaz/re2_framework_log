#pragma once
#include ".\InteractTrigger.hpp"
class Param__;
class System::String;
#pragma pack(push, 1)
class chainsaw::InteractTriggerEnableCkFlag : public chainsaw::InteractTrigger {
public:
    System::String* EnableCheckFlag; // 0x70
    chainsaw::CheckFlagSettings::Param__* _CkParams; // 0x78
}; // Size: 0x80
#pragma pack(pop)
