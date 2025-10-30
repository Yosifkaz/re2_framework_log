#pragma once
#include ".\TimelineEventActorPlayer.hpp"
class chainsaw::TimelineEventSeamlessOutUserData;
class chainsaw::TimelineEventChainController__;
class chainsaw::Ch3a8z0BodyUpdater;
class via::motion::TreeLayer;
#pragma pack(push, 1)
class chainsaw::TimelineEventActorCh3a8z0_cp11 : public chainsaw::TimelineEventActorPlayer {
public:
    chainsaw::TimelineEventChainController__* _ChainControllers; // 0x120
    bool _IsChainStarted; // 0x128
    char pad_129[0x7];
    chainsaw::TimelineEventSeamlessOutUserData* _SeamlessOutData; // 0x130
    chainsaw::Ch3a8z0BodyUpdater* _Body; // 0x138
    bool _IsRemoveEventCameraFromMoveDirHisotry; // 0x140
    char pad_141[0x7];
    via::motion::TreeLayer* _Layer; // 0x148
}; // Size: 0x150
#pragma pack(pop)
