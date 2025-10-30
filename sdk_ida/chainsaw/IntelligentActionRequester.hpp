#pragma once
#include ".\AppBehaviorBase.hpp"
class Data;
class chainsaw::IntelligentActionRequesterUserData;
class chainsaw::PartnerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::IntelligentActionRequester : public chainsaw::AppBehaviorBase {
public:
    class __c__DisplayClass10_0 {
    public:
        char pad_0[0x10];
        chainsaw::IntelligentActionRequesterUserData::Data* data; // 0x10
    }; // Size: 0x18

    chainsaw::IntelligentActionRequesterUserData* _UserData; // 0x50
    chainsaw::PartnerHeadUpdater* _Head_k__BackingField; // 0x58
}; // Size: 0x60
#pragma pack(pop)
