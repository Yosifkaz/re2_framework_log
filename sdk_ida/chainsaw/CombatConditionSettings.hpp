#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::CombatConditionSettings : public chainsaw::AppBehaviorBase {
public:
    System::Guid _CombatStartFlag; // 0x50
    char pad_70[0x10];
}; // Size: 0x80
#pragma pack(pop)
