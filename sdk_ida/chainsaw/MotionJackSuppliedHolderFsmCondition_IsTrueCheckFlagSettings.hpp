#pragma once
#include ".\MotionJackSuppliedHolderFsmCondition_Base.hpp"
class System::String;
class chainsaw::CheckFlagSettings;
#pragma pack(push, 1)
class chainsaw::MotionJackSuppliedHolderFsmCondition_IsTrueCheckFlagSettings : public chainsaw::MotionJackSuppliedHolderFsmCondition_Base {
public:
    System::String* ParamKey; // 0x38
    chainsaw::CheckFlagSettings* ckFlag; // 0x40
}; // Size: 0x48
#pragma pack(pop)
