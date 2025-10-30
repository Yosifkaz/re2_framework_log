#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyKillZoneParam : public chainsaw::AppBehaviorBase {
public:
    bool _IsEraseZone; // 0x50
    char pad_51[0x7];
    System::Guid _EnableFlag; // 0x58
}; // Size: 0x78
#pragma pack(pop)
