#pragma once
#include ".\ActionCameraPlayRequest.hpp"
class chainsaw::Ch1b7z0HeadUpdater;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_MFSM_ActionCameraPlayRequest : public chainsaw::ActionCameraPlayRequest {
public:
    int32_t _ActionCameraId; // 0xc0
    char pad_c4[0x4];
    chainsaw::CharacterContext* _Context_k__BackingField; // 0xc8
    chainsaw::Ch1b7z0HeadUpdater* HeadUpdater; // 0xd0
    bool EnableUpdate; // 0xd8
    char pad_d9[0x7];
}; // Size: 0xe0
#pragma pack(pop)
