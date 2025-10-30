#pragma once
#include "..\via\Sphere.hpp"
#include ".\CustomSoundSupportBase.hpp"
class chainsaw::Timer;
class chainsaw::GmDogCaughtInTrap;
#pragma pack(push, 1)
class chainsaw::CustomSoundSupportDogCaughtInTrap : public chainsaw::CustomSoundSupportBase {
public:
    char pad_78[0x8];
    via::Sphere _ResetArea; // 0x80
    char pad_ac[0x4];
    via::Sphere _CkPlayArea; // 0xb0
    char pad_dc[0x10];
}; // Size: 0xec
#pragma pack(pop)
