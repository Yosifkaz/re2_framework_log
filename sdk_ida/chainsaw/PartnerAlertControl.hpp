#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmCatapult;
#pragma pack(push, 1)
class chainsaw::PartnerAlertControl : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GmCatapult* _Catapult_k__BackingField; // 0x50
    System::Guid Guid; // 0x58
}; // Size: 0x78
#pragma pack(pop)
