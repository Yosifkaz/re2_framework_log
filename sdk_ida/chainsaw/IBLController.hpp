#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
class via::render::IBL__;
#pragma pack(push, 1)
class chainsaw::IBLController : public chainsaw::AppBehaviorBase {
public:
    System::Guid _Flag; // 0x50
}; // Size: 0x70
#pragma pack(pop)
