#pragma once
#include ".\MotionJackSuppliedHolderFsmCondition_Base.hpp"
class chainsaw::GmEventSkipSupporter;
#pragma pack(push, 1)
class chainsaw::MotionJackSuppliedHolderFsmCondition_EventSkipMotionCancelOrEndNoMargin : public chainsaw::MotionJackSuppliedHolderFsmCondition_Base {
public:
    chainsaw::GmEventSkipSupporter* _EventSkipSupporter_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
