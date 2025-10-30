#pragma once
#include ".\Facial.hpp"
class chainsaw::PlayerBaseContext;
class chainsaw::PlayerBodyUpdater;
class chainsaw::FacialSettings;
class chainsaw::FacialContext;
class chainsaw::FacialSettingsFaceDefinition;
class via::motion::TreeLayer;
class chainsaw::PartnerBaseContext;
class chainsaw::ParentMotionSyncForFacial;
#pragma pack(push, 1)
class chainsaw::FacialController_Base : public chainsaw::Facial {
public:
    chainsaw::FacialSettings* _Settings; // 0x140
    chainsaw::FacialContext* _Context; // 0x148
    via::motion::TreeLayer* _RefEmotionLayer; // 0x150
    via::motion::TreeLayer* _RefBlinkLayer; // 0x158
    chainsaw::FacialSettingsFaceDefinition* _CurrentFaceDefine; // 0x160
    uint32_t _RequestAction; // 0x168
    uint32_t _RequestDialog; // 0x16c
    chainsaw::PlayerBodyUpdater* _RefBodyUpdater; // 0x170
    chainsaw::PlayerBaseContext* _RefPlayerContext; // 0x178
    chainsaw::PartnerBaseContext* _RefPartnerContext; // 0x180
    float _DialogUpkeepCounter; // 0x188
    char pad_18c[0x4];
    chainsaw::ParentMotionSyncForFacial* _RefParentMotionSyncForFacial; // 0x190
}; // Size: 0x198
#pragma pack(pop)
