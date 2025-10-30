#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::PortrayalSettings;
class chainsaw::GmOptionRelation;
#pragma pack(push, 1)
class chainsaw::RelationGimmickCheckAndPortrayalCall : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GmOptionRelation* _TargetGimmick; // 0x50
    chainsaw::PortrayalSettings* _Port; // 0x58
    int32_t Rno; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)
