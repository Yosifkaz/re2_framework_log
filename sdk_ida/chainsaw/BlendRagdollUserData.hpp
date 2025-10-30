#pragma once
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_chainsaw::BurstRagdollData_;
class System::Collections::Generic::List_1_chainsaw::ShrinkRagdollData_;
#pragma pack(push, 1)
class chainsaw::BlendRagdollUserData : public chainsaw::AppUserdataBase {
public:
    System::Collections::Generic::List_1_chainsaw::BurstRagdollData_* _BurstRagdollParameterList; // 0x20
    System::Collections::Generic::List_1_chainsaw::ShrinkRagdollData_* _ShrinkRagdollParameterList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
