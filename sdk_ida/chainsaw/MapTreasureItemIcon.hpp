#pragma once
#include "..\System\Guid.hpp"
#include ".\MapItemIcon.hpp"
class chainsaw::MapInitItemEvent;
class chainsaw::GimmickContext;
class chainsaw::MapTreasureItemIcon;
#pragma pack(push, 1)
class chainsaw::MapTreasureItemIcon : public chainsaw::MapItemIcon {
public:
    int32_t _CurrState_k__BackingField; // 0x50
    char pad_54[0x4];
    chainsaw::MapInitItemEvent* TargetInitItemEventRef; // 0x58
    chainsaw::GimmickContext* _RelatedGimmickContext_k__BackingField; // 0x60
    System::Guid _RelatedGimmickMessage_k__BackingField; // 0x68
}; // Size: 0x88
#pragma pack(pop)
