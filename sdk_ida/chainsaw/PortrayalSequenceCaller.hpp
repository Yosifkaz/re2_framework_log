#pragma once
#include "..\System\Guid.hpp"
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::SequenceTrackUpdater;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::PortrayalSequenceCaller : public chainsaw::AppBehaviorBase {
public:
    via::GameObjectRef _PortrayalObject; // 0x50
    char pad_80[0x10];
}; // Size: 0x90
#pragma pack(pop)
