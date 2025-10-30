#pragma once
#include "..\System\Nullable_1_System\Single_.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::PartnerBodyUpdater;
#pragma pack(push, 1)
class chainsaw::PartnerAutoRecoveryZoneSensor : public chainsaw::AppBehaviorBase {
public:
    chainsaw::PartnerBodyUpdater* _PartnerBody; // 0x50
    System::Nullable_1_System::Single_ _AutoRecoverySec; // 0x58
}; // Size: 0x70
#pragma pack(pop)
