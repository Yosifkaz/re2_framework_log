#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::ShellID : public chainsaw::AppBehaviorBase {
public:
    System::Guid _ID; // 0x50
}; // Size: 0x70
#pragma pack(pop)
