#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::AdditionalGuiCatalog : public chainsaw::AppBehaviorBase {
public:
    System::Guid _AdditionalTitleGuiMessage; // 0x50
}; // Size: 0x70
#pragma pack(pop)
