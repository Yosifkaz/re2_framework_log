#pragma once
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class via::GameObject;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_PostSoundDetectionTable : public chainsaw::BehaviorTreeActionBase {
public:
    int32_t _Timing; // 0x20
    uint32_t _Key; // 0x24
    bool _Executed; // 0x28
    char pad_29[0x7];
    via::GameObject* _OwnerObject; // 0x30
    chainsaw::SequenceTrackUpdater* _SequenceTrackUpdater; // 0x38
    System::Guid _TaskGuid; // 0x40
}; // Size: 0x60
#pragma pack(pop)
