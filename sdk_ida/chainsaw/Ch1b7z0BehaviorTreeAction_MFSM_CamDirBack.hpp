#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_MFSM_CamDirBack : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float _NearLength; // 0x28
    float _Speed; // 0x2c
    System::Guid _RootApplyEventId_k__BackingField; // 0x30
    bool _TrackEnableBack; // 0x50
    char pad_51[0xf];
}; // Size: 0x60
#pragma pack(pop)
