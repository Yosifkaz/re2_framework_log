#pragma once
#include ".\Ch1c0z1BodyUpdater.hpp"
class chainsaw::DampingFloat;
#pragma pack(push, 1)
class chainsaw::Ch1c0z1BodyUpdater_Mercenaries : public chainsaw::Ch1c0z1BodyUpdater {
public:
    bool _IsAddRefMotionBankAttacher; // 0x710
    bool _IsAddRefMotionBankAttacherChe3; // 0x711
    bool _IsPrevBurst; // 0x712
    char pad_713[0x5];
    chainsaw::DampingFloat* _Ch6i1LanceMeleeBlowMotionApplyRate; // 0x718
}; // Size: 0x720
#pragma pack(pop)
