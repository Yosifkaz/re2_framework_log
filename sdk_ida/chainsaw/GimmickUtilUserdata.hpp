#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::MotionJackSupplierUserdata;
class AutoWalkRequestData;
class chainsaw::VibrationPlaySettingsUserdata;
#pragma pack(push, 1)
class chainsaw::GimmickUtilUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::AutoWalkCharacter::AutoWalkRequestData* AutoWalkRequestData; // 0x20
    chainsaw::MotionJackSupplierUserdata* MotionJackSupplierUserdata; // 0x28
    chainsaw::VibrationPlaySettingsUserdata* VibrationPlaySettingsUserdata; // 0x30
}; // Size: 0x38
#pragma pack(pop)
