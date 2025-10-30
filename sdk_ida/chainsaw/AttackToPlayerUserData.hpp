#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\System\Nullable_1_System\Int32_.hpp"
#pragma pack(push, 1)
class chainsaw::AttackToPlayerUserData : public chainsaw::AppUserdataBase {
public:
    System::Nullable_1_System::Int32_ _OverrideDamage; // 0x20
}; // Size: 0x38
#pragma pack(pop)
