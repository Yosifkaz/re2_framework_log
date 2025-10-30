#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::PartnerControlUserData;
class Rule;
class System::String;
class chainsaw::PortrayalSettings;
class via::physics::Colliders;
class chainsaw::PartnerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::PartnerControlParamHolder : public chainsaw::AppBehaviorBase {
public:
    chainsaw::PartnerControlUserData* Userdata; // 0x50
    chainsaw::PartnerControlConditions::Rule* _ControlRule; // 0x58
    System::String* _RejoinPortrayalKey; // 0x60
    bool _IsUnregistOnRejoin; // 0x68
    char pad_69[0x7];
    chainsaw::PartnerControlConditions::Rule* _RejoinRule; // 0x70
    chainsaw::PartnerControlConditions::Rule* _ForceUnregistRule; // 0x78
    chainsaw::PortrayalSettings* _Portrayal; // 0x80
    via::physics::Colliders* _Cols; // 0x88
    chainsaw::PartnerHeadUpdater* _Registered; // 0x90
    float _HitCnt; // 0x98
    bool _IsRejoin; // 0x9c
    char pad_9d[0x3];
}; // Size: 0xa0
#pragma pack(pop)
