#pragma once
#include ".\Ch1f8z0ContextBase.hpp"
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1fdz0Context : public chainsaw::Ch1f8z0ContextBase {
public:
    System::Guid DeactiveFlag; // 0x360
    via::vec3 AttackPoint; // 0x380
}; // Size: 0x39c
#pragma pack(pop)
