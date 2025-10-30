#pragma once
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::LimitBreakLevelInWeapon_;
class System::Collections::Generic::List_1_chainsaw::CommonLevelInWeapon_;
class System::Collections::Generic::List_1_chainsaw::IndividualLevelInWeapon_;
#pragma pack(push, 1)
class chainsaw::CustomLevelInWeapon : public chainsaw::AppObjectBase {
public:
    bool _IsReflect; // 0x10
    bool _IsReticleFit; // 0x11
    char pad_12[0x6];
    System::Collections::Generic::List_1_chainsaw::CommonLevelInWeapon_* _CommonLevelInWeapon; // 0x18
    System::Collections::Generic::List_1_chainsaw::IndividualLevelInWeapon_* _IndividualLevelInWeapon; // 0x20
    System::Collections::Generic::List_1_chainsaw::LimitBreakLevelInWeapon_* _LimitBreakLevelInWeapon; // 0x28
}; // Size: 0x30
#pragma pack(pop)
