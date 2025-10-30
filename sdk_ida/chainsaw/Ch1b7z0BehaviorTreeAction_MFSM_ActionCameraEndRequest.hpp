#pragma once
#include ".\BehaviorTreeAction_ActionCameraEndRequest.hpp"
class chainsaw::CharacterContext;
class chainsaw::Ch1b7z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_MFSM_ActionCameraEndRequest : public chainsaw::BehaviorTreeAction_ActionCameraEndRequest {
public:
    int32_t _ActionCameraId; // 0x38
    char pad_3c[0x4];
    chainsaw::CharacterContext* _Context_k__BackingField; // 0x40
    chainsaw::Ch1b7z0HeadUpdater* HeadUpdater; // 0x48
    bool EnableUpdate; // 0x50
    char pad_51[0x7];
}; // Size: 0x58
#pragma pack(pop)
